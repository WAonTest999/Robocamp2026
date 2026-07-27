#include "testGladiator1.h"

#include "../BaseUnit.h"
void Test1::chooseNext() { currChoice = Choice((currChoice + 1) % 3); }

Test1::Test1(std::string mName) {
  name_ = mName;
  win_phrase_ = mName + " WINS!!!!";
  lose_phrase_ = mName + " LOOSES!!!!";
  currChoice = Choice(rand() % 3);
}

Choice Test1::MakeChoice() { return currChoice; };

void Test1::SetResult(Choice enemy_choice) {
  if (enemy_choice == Choice::PAPER) {
    if (currChoice == Choice::ROCK) {
      chooseNext();
    }
    if (currChoice == PAPER) {
      chooseNext();
    }
  }

  if (enemy_choice == Choice::ROCK) {
    if (currChoice == SCISSORS) {
      chooseNext();
    }
    if (currChoice == ROCK) {
      chooseNext();
    }
  }

  if (enemy_choice == Choice::SCISSORS) {
    if (currChoice == PAPER) {
      chooseNext();
    }
    if (currChoice == SCISSORS) {
      chooseNext();
    }
  }
}

void Test1::StartBattle(int win_count) {
  winAmmount = 0;
  loseAmmount = 0;
  winsNeed = 0;
  currChoice = Choice::PAPER;
}
