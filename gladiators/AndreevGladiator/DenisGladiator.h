#include "../BaseUnit.h"

class AndreevDenis : public BaseUnit{
public:

    AndreevDenis(std::string name = "AndreevDenis");

    void NextTaktick();
    void NextKMN();
    Choice MakeChoice();
    void setResult(Choice enemy_choice);
                      

    void StartBattle(int win_count);

private:
    Choice kmn;
    int tactick = 0;
    int rayondDoSmen = 10;
    int wins = 0;
    int lose = 0;
    int c = 0;
};
