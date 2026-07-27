
#include "../BaseUnit.h"

class Test2 : public BaseUnit {
private:
  int winAmmount;
  int loseAmmount;
  int winsNeed;
  Choice currChoice;
  int cycle;
  void chooseNext();

public:
  Test2(std::string mName = "DefaultName");

  virtual Choice MakeChoice();

  virtual void SetResult(Choice enemy_choice);

  void StartBattle(int win_count);
};
