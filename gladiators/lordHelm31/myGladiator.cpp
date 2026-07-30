#include "myGladiator.h"

#include "../BaseUnit.h"
void Lord::chooseNext() { currChoice = Choice((currChoice + Lord::shapeRPS) % 3); }

Lord::Lord(std::string mName) {
  name_ = mName;
  win_phrase_ = mName + " FATALITY!!!";
  lose_phrase_ = mName + " LOOSES!!!s!";
  currChoice = Choice(rand() % 3);
}

Choice Lord::MakeChoice() { return currChoice; };

void Lord::SetResult(Choice enemy_choice) {
  if (enemy_choice == Choice::PAPER) {
    if (currChoice == Choice::ROCK) {
        Lord::shapeRPS = 2;
        chooseNext();
    }
    if (currChoice == SCISSORS) {
        Lord::shapeRPS = 0;
        chooseNext();
    }
  }

  if (enemy_choice == Choice::ROCK) {
    if (currChoice == SCISSORS) {
      Lord::shapeRPS = 2;
      chooseNext();
    }
    if (currChoice == PAPER) {
      Lord::shapeRPS = 0;  
      chooseNext();
    }
  }

  if (enemy_choice == Choice::SCISSORS) {
    if (currChoice == PAPER) {
      Lord::shapeRPS = 2;
      chooseNext();
    }
    if (currChoice == ROCK) {
      Lord::shapeRPS = 0;
      chooseNext();
    }
  }
}

void Lord::StartBattle(int win_count) {
  winAmmount = 0;
  loseAmmount = 0;
  winsNeed = 0;
  currChoice = Choice::ROCK;
}
