#pragma once
#include "../BaseUnit.h"
#include <string>

class Offcetone : public BaseUnit {
public:
  Offcetone(std::string s);

  Choice MakeChoice();
  void SetResult(Choice enemy_choice);
  void StartBattle(int battles_count);

  std::string GetName();
  std::string GetWinPhrase();
  std::string GetLosePhrase();

  int GetWinCount();
  void SetWinCount(int count);
  bool IsWinner();
  int GetTotalBattles();

private:
  int win_count_ = 0;
  int total_battles_;
  Choice last_choice_;
  std::string win_phrase_;
  std::string lose_phrase_;
};
