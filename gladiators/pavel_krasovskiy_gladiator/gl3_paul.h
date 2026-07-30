
#include "../BaseUnit.h"
#include<map>

class Gladiator : public BaseUnit {
private:
  int winAmmount;
  int loseAmmount;
  int winsNeed;
  Choice currChoice;
  void chooseNext();

public:
  Gladiator(std::string mName = "DefaultName");
  virtual Choice MakeChoice();
  int m[3] = {0, 0, 0};
  virtual void SetResult(Choice enemy_choice);
  void StartBattle(int win_count);

};
