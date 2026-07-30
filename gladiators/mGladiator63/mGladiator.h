
#include "../BaseUnit.h"

class VSG : public BaseUnit {
private:
  int winAmmount;
  int loseAmmount;
  int winsNeed;
  Choice currChoice;

  void chooseNext();

public:
  VSG(std::string mName = "DefaultName");
  virtual Choice MakeChoice();

  virtual void SetResult(Choice enemy_choice);
  void StartBattle(int win_count);
};
