#include <ctime>
#include <iostream>
#include <unordered_map>
#include <vector>

#define DEFAULT "\033[0m"
#define BLUE "\033[1;34m"
#define RED "\033[1;31m"
#define GREEN "\033[1;32m"
#define YELLOW "\033[1;33m"

#include "gladiators/AndreevGladiator/DenisGladiator.h"
#include "gladiators/Offcetone/Offcetone_Unit.h"
#include "gladiators/Valera_SpaceMarine/SpaseMarine.h"
#include "gladiators/lordHelm31/myGladiator.h"
#include "gladiators/mGladiator63/mGladiator.h"
#include "gladiators/pavel_krasovskiy_gladiator/gl3_paul.h"

#include "gladiators/testGladiator1/testGladiator1.h"
#include "gladiators/testGladiator2/testGladiator2.h"

const int ROUNDS_AMOUNT = 5000;
const int DRAW_MAX = 100;

int main(int argc, char *argv[]) {
  srand(time(0));
  std::unordered_map<Choice, std::string> textChoice;
  textChoice[Choice::PAPER] = " PAPERS ";
  textChoice[Choice::ROCK] = "  ROCK  ";
  textChoice[Choice::SCISSORS] = "SCISSORS";

  std::vector<BaseUnit *> gladiators;

  gladiators.push_back(new Gladiator("Pasha"));
  gladiators.insert(gladiators.begin() + rand() % gladiators.size(),
                    new VSG("Denistrong"));
  gladiators.insert(gladiators.begin() + rand() % gladiators.size(),
                    new AndreevDenis("AndreevDenis"));
  gladiators.insert(gladiators.begin() + rand() % gladiators.size(),
                    new SpaseMarine("Valera"));
  gladiators.insert(gladiators.begin() + rand() % gladiators.size(),
                    new Lord("Master"));
  gladiators.insert(gladiators.begin() + rand() % gladiators.size(),
                    new Offcetone("Fisb"));

  while (gladiators.size() > 1) {
    for (int i = 1; i < gladiators.size(); i += 2) {
      std::cin.get();
      int firstWins = 0;
      int secondWins = 0;
      int draws = 0;
      gladiators[i - 1]->StartBattle(ROUNDS_AMOUNT);
      gladiators[i]->StartBattle(ROUNDS_AMOUNT);

      std::cout << BLUE;
      std::cout << "!!! " << gladiators[i - 1]->GetName() << " VS "
                << gladiators[i]->GetName() << " !!!\n";
      std::cout << DEFAULT;
      std::cin.get();

      while (firstWins < ROUNDS_AMOUNT && secondWins < ROUNDS_AMOUNT &&
             draws < DRAW_MAX) {

        Choice choiseFirst = gladiators[i - 1]->MakeChoice();
        Choice choiseSecond = gladiators[i]->MakeChoice();
        gladiators[i - 1]->SetResult(choiseSecond);
        gladiators[i]->SetResult(choiseFirst);
        if (choiseFirst == choiseSecond) {
          draws++;

          std::cout << YELLOW << textChoice[choiseFirst];
          std::cout << DEFAULT;
          std::cout << "\t - \t";
          std::cout << YELLOW;
          std::cout << textChoice[choiseSecond] << '\n';
          std::cout << DEFAULT;

        } else if (choiseFirst - choiseSecond == 1 ||
                   choiseFirst - choiseSecond == -2) {
          firstWins++;
          draws = 0;

          std::cout << "\033[1;32m";
          std::cout << textChoice[choiseFirst];
          std::cout << "\033[0m";

          std::cout << "\t - \t";

          std::cout << "\033[1;31m";
          std::cout << textChoice[choiseSecond] << '\n';
          std::cout << "\033[0m";
        } else {
          secondWins++;
          draws = 0;

          std::cout << "\033[1;31m";
          std::cout << textChoice[choiseFirst];
          std::cout << "\033[0m";

          std::cout << "\t - \t";

          std::cout << "\033[1;32m";
          std::cout << textChoice[choiseSecond] << '\n';
          std::cout << "\033[0m";
        }
      }
      if (firstWins == ROUNDS_AMOUNT) {
        std::cout << "\033[1;32m\t";
        std::cout << firstWins;
        std::cout << "\033[0m";

        std::cout << "\t - \t";

        std::cout << "\033[1;31m";
        std::cout << secondWins << '\n';
        std::cout << "\033[0m";

        std::cout << "\033[1;34m";
        std::cout << gladiators[i - 1]->GetName()
                  << " wins:" << gladiators[i - 1]->GetWinPhrase() << '\n';
        std::cout << gladiators[i]->GetName()
                  << " looses:" << gladiators[i]->GetLosePhrase() << '\n';
        std::cout << "\033[0m";

        gladiators.erase(gladiators.begin() + i);
        --i;
      } else if (secondWins == ROUNDS_AMOUNT) {
        std::cout << "\033[1;31m\t";
        std::cout << firstWins;
        std::cout << "\033[0m";

        std::cout << "\t - \t";

        std::cout << "\033[1;32m";
        std::cout << secondWins << '\n';
        std::cout << "\033[0m";

        std::cout << "\033[1;34m";
        std::cout << gladiators[i]->GetName()
                  << " WINS: " << gladiators[i]->GetWinPhrase() << '\n';
        std::cout << gladiators[i - 1]->GetName()
                  << " LOOSES: " << gladiators[i - 1]->GetLosePhrase() << '\n';
        gladiators.erase(gladiators.begin() + i - 1);
        --i;
        std::cout << "\033[0m";
      } else {
        std::cout << "\033[1;34m";
        std::cout << "No one wants to fight seriously... Both players "
                     "terminated!!!\n";
        std::cout << "\033[0m";
        gladiators.erase(gladiators.begin() + i);
        gladiators.erase(gladiators.begin() + i - 1);
        i -= 2;
      }
    }
  }

  std::cout << "\033[1;34m";
  if (gladiators.size() == 1) {
    std::cout << "\nTHE GLADIATOR IS: " << "\033[1;32m"
              << gladiators[0]->GetName() << "\033[1;34m" << "!!!!!\n";
    std::cout << gladiators[0]->GetName() << " says - \"\033[1;32m"
              << gladiators[0]->GetWinPhrase() << "\033[1;34m\"";
  }

  return 0;
}
