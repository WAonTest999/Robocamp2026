#include "testGladiator2.h"

void Test2::chooseNext() { currChoice = Choice((currChoice + 2) % 3); }

Test2::Test2(std::string mName) {
  name_ = mName;
  win_phrase_ = mName + " WINS!!!!";
  lose_phrase_ = mName + " LOOSES!!!!";
}

Choice Test2::MakeChoice() {
  chooseNext();
  return currChoice;
};

void Test2::SetResult(Choice enemy_choice) {}

void Test2::StartBattle(int win_count) {
  cycle = 0;
  currChoice = Choice::PAPER;
}
