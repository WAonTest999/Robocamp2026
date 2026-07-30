#include "../BaseUnit.h"

class VolgushevIvan : public BaseUnit{
public:

    VolgushevIvan(std::string name = "VolgushevIvan");

    void NextTaktick();
    void NextKMN();
    Choice MakeChoice();
    void SetResult(Choice enemy_choice);
                      

    void StartBattle(int win_count);

private:
    Choice kmn;
    int tactick = 0;
    int rayondDoSmen = 1;
    int wins = 0;
    int lose = 0;
    int c = 0;
};
