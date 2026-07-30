// Robocamp 2026 - rock, paper, scissors
#pragma once

#ifndef BASE_UNIT_H
#define BASE_UNIT_H

#include <string>

enum Choice : int { ROCK, PAPER, SCISSORS };

class BaseUnit {
public:
  virtual Choice MakeChoice() = 0;

  virtual void SetResult(Choice enemy_choice) = 0;

  virtual void StartBattle(int win_count) = 0;

  std::string GetName() { return name_; }

  std::string GetWinPhrase() { return win_phrase_; }

  std::string GetLosePhrase() { return lose_phrase_; }

protected:
  int win_count_;

  std::string name_;

  std::string win_phrase_;

  std::string lose_phrase_;
};

#endif
