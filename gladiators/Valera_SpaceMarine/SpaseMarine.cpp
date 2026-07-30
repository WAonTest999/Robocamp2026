#include "SpaseMarine.h"

#include "../BaseUnit.h"
void SpaseMarine::chooseNext() { currChoice = Choice((currChoice + 2) % 3); }

SpaseMarine::SpaseMarine(std::string mName) {
  name_ = mName;
  win_phrase_ = mName + " SUUUUUUUUUUUU!!!!";
  lose_phrase_ = mName + " MI MI MI MI MI!!!!";
  currChoice = Choice(rand() % 3);
}

Choice SpaseMarine::MakeChoice() { return currChoice; };

void SpaseMarine::SetResult(Choice enemy_choice) {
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

void SpaseMarine::StartBattle(int win_count) {
  winAmmount = 0;
  loseAmmount = 0;
  winsNeed = 0;
  currChoice = Choice::ROCK;
}
