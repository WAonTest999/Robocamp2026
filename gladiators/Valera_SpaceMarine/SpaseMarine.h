
#include "../BaseUnit.h"

class SpaseMarine : public BaseUnit {
private:
  int winAmmount;
  int loseAmmount;
  int winsNeed;
  Choice currChoice;

  void chooseNext();

public:
  SpaseMarine(std::string mName = "Valera");
  virtual Choice MakeChoice();

  virtual void SetResult(Choice enemy_choice);
  void StartBattle(int win_count);
};
