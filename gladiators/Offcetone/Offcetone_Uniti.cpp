#include "Offcetone_Unit.h"

Offcetone::Offcetone(std::string s) {
  total_battles_ = 0;
  win_count_ = 0;
  name_ = s;
  win_phrase_ = "+67";
  lose_phrase_ = "-67";
}
Choice Offcetone::MakeChoice() {
  last_choice_ = Choice((last_choice_ + 1) % 3);
  return last_choice_;
}
void Offcetone::SetResult(Choice enemy_choice) {
  if (last_choice_ == enemy_choice) {
    return;
  }
  bool is_win;
  if ((last_choice_ == ROCK && enemy_choice == SCISSORS) ||
      (last_choice_ == PAPER && enemy_choice == ROCK) ||
      (last_choice_ == SCISSORS && enemy_choice == PAPER)) {
    is_win = true;
  }
  if (is_win) {
    win_count_++;
  }
}
void Offcetone::StartBattle(int battles_count) {
  total_battles_ = battles_count;
  win_count_ = 0;
}
std::string Offcetone::GetName() { return name_; }
std::string Offcetone::GetWinPhrase() { return win_phrase_; }
std::string Offcetone::GetLosePhrase() { return lose_phrase_; }
int Offcetone::GetWinCount() { return win_count_; }
void Offcetone::SetWinCount(int count) { win_count_ = count; }
int Offcetone::GetTotalBattles() { return total_battles_; }
