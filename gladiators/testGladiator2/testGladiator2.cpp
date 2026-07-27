#include "testGladiator2.h"

void Test2::chooseNext() { currChoice = Choice((currChoice + 2) % 3); }

Test2::Test2(std::string mName) {
  name_ = mName;
  win_phrase_ = mName + " WINS!!!!";
  lose_phrase_ = mName + " LOOSES!!!!";
  currChoice = Choice(rand() % 3);
}

Choice Test2::MakeChoice() {

  cycle++;
  if (cycle >= 3) {
    cycle = 0;
    chooseNext();
  }
  return currChoice;
};

void Test2::SetResult(Choice enemy_choice) { "BRUH"; }

void Test2::StartBattle(int win_count) {
  winAmmount = 0;
  loseAmmount = 0;
  winsNeed = 0;
  currChoice = Choice::PAPER;
}
