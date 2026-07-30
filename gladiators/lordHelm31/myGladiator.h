
#include "../BaseUnit.h"

class Lord : public BaseUnit {
private:
  int winAmmount;
  int loseAmmount;
  int winsNeed;
  int shapeRPS;
  Choice currChoice;

  void chooseNext();

public:
  Lord(std::string mName = "Master");
  virtual Choice MakeChoice();

  virtual void SetResult(Choice enemy_choice);
  void StartBattle(int win_count);
};
