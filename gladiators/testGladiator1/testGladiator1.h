
#include "../BaseUnit.h"

class Test1 : public BaseUnit {
private:
  int winAmmount;
  int loseAmmount;
  int winsNeed;
  Choice currChoice;

  void chooseNext();

public:
  Test1(std::string mName = "DefaultName");
  virtual Choice MakeChoice();

  virtual void SetResult(Choice enemy_choice);
  void StartBattle(int win_count);
};
