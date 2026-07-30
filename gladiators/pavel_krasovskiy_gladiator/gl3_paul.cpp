#include "gl3_paul.h"
#include "../BaseUnit.h"
#include <algorithm>
#include <vector>

Gladiator::Gladiator(std::string mName) {
  name_ = mName;
  win_phrase_ = mName + " WINS!!!!";
  lose_phrase_ = mName + " LOOSES!!!!";
  currChoice = Choice(rand() % 3);
  m[0] = 0;
  m[1] = 0;
  m[2] = 0;
}

Choice Gladiator::MakeChoice() { return currChoice; };

void Gladiator::SetResult(Choice enemy_choice) {
  std::vector<std::pair<int, Choice>> v(3);
  v[0] = {m[0], Choice::ROCK};
  v[1] = {m[1], Choice::PAPER};
  v[2] = {m[2], Choice::SCISSORS};
  sort(v.begin(), v.end());
  // std::cout << v[0].first << ' ' << v[1].first << ' ' << v[2].first << '\n';
  if (v[2].first != v[1].first) {
    if (v[2].second == Choice::ROCK) {
      currChoice = Choice::PAPER;
    } else if (v[2].second == Choice::SCISSORS) {
      currChoice = Choice::ROCK;

    } else {
      currChoice = Choice::SCISSORS;
    }
  } else {
    if (enemy_choice == Choice::PAPER) {
      if (currChoice == Choice::ROCK) {
        currChoice = Choice::PAPER;
      }
    }

    if (enemy_choice == Choice::ROCK) {
      if (currChoice == SCISSORS) {
        currChoice = Choice::ROCK;
      }
    }

    if (enemy_choice == Choice::SCISSORS) {
      if (currChoice == PAPER) {
        currChoice = Choice::SCISSORS;
      }
    }
  }

  if (enemy_choice == Choice::ROCK) {
    m[0]++;
  } else if (enemy_choice == Choice::PAPER) {
    m[1]++;
  } else {
    m[2]++;
  }
}

void Gladiator::StartBattle(int win_count) {
  winAmmount = 0;
  loseAmmount = 0;
  winsNeed = 0;
  currChoice = Choice::PAPER;
  m[0] = 0;
  m[1] = 0;
  m[2] = 0;
}
