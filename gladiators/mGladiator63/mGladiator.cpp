#include "mGladiator.h"

#include "../BaseUnit.h"
void VSG::chooseNext() { /*currChoice = Choice((currChoice + 1) % 3);*/ }

VSG::VSG(std::string mName) {
  name_ = mName;
  win_phrase_ = mName + " WINS!!!!";
  lose_phrase_ = mName + "WINNNNNNS!!!";
}

Choice VSG::MakeChoice() { return currChoice; };

void VSG::SetResult(Choice enemy_choice) {
  int Taktik = 0;
  if (Taktik == 0) {
    if (currChoice == Choice::PAPER) {
      if (enemy_choice == Choice::ROCK) {
        currChoice = Choice::ROCK;
      } else if (enemy_choice == Choice::SCISSORS) {
        currChoice = Choice::ROCK;
      } else if (enemy_choice == Choice::PAPER) {
        currChoice = Choice::SCISSORS;
      }
    }

    if (currChoice == Choice::SCISSORS) {
      if (enemy_choice == Choice::ROCK) {
        currChoice = Choice::PAPER;
      } else if (enemy_choice == Choice::SCISSORS) {
        currChoice = Choice::ROCK;
      } else if (enemy_choice == Choice::PAPER) {
        currChoice = Choice::PAPER;
      }
    }

    if (currChoice == Choice::ROCK) {
      if (enemy_choice == Choice::ROCK) {
        currChoice = Choice::PAPER;
      } else if (enemy_choice == Choice::SCISSORS) {
        currChoice = Choice::SCISSORS;
      } else if (enemy_choice == Choice::PAPER) {
        currChoice = Choice::SCISSORS;
      }
    }
  }
}

void VSG::StartBattle(int win_count) {
  winAmmount = 0;
  loseAmmount = 0;
  winsNeed = 0;
  int random = rand() % 2;

  if (random == 0) {
    currChoice = Choice::PAPER;
  } else if (random == 1) {
    currChoice = Choice::ROCK;
  } else {
    currChoice = Choice::SCISSORS;
  }
}
