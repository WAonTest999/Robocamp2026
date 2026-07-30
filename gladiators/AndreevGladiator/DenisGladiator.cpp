#include "DenisGladiator.h"

    AndreevDenis::AndreevDenis(std::string name){
        name_ = name;
        win_phrase_ = "GOOD JOB!!!!\n";
        lose_phrase_ = "OH NOOOOOO!!!!!\n";
    }

    void  AndreevDenis::NextTaktick(){tactick = (tactick + 1) % 8;}
    void  AndreevDenis::NextKMN(){kmn = Choice((kmn + 2) % 3);}

    Choice  AndreevDenis::MakeChoice(){return kmn;}
    void  AndreevDenis::SetResult(Choice enemy_choice){
        if(c >= rayondDoSmen || lose >= wins){
            NextTaktick();
            lose = 0;
            wins = 0;
            c = 0;
        }
        if(tactick == 0){
            if(enemy_choice == ROCK){
                if(kmn == PAPER){wins++;}
                else if(kmn == ROCK){kmn = PAPER;}
                else{lose++; kmn = ROCK;}
            }
            if(enemy_choice == PAPER){
                if(kmn == SCISSORS){wins++;}
                else if(kmn == PAPER){kmn = SCISSORS;}
                else{lose++; kmn = PAPER;}
            }
            if(enemy_choice == SCISSORS){
                if(kmn == ROCK){wins++;}
                else if(kmn == SCISSORS){kmn = ROCK;}
                else{lose++; kmn = SCISSORS;}
            }
        } else if(tactick == 1){
            if(enemy_choice == ROCK){
                if(kmn == PAPER){wins++;}
                else if(kmn == ROCK){kmn = PAPER;}
                else{lose++; kmn = PAPER;}
            }
            if(enemy_choice == PAPER){
                if(kmn == SCISSORS){wins++;}
                else if(kmn == PAPER){kmn = SCISSORS;}
                else{lose++; kmn = SCISSORS;}
            }
            if(enemy_choice == SCISSORS){
                if(kmn == ROCK){wins++;}
                else if(kmn == SCISSORS){kmn = ROCK;}
                else{lose++; kmn = ROCK;}
            }
        }  else if(tactick == 2){
            if(enemy_choice == ROCK){
                if(kmn == PAPER){wins++;}
                else if(kmn == ROCK){kmn = SCISSORS;}
                else{lose++; kmn = SCISSORS;}
            }
            if(enemy_choice == PAPER){
                if(kmn == SCISSORS){wins++;}
                else if(kmn == PAPER){kmn = ROCK;}
                else{lose++; kmn = ROCK;}
            }
            if(enemy_choice == SCISSORS){
                if(kmn == ROCK){wins++;}
                else if(kmn == SCISSORS){kmn = SCISSORS;}
                else{lose++; kmn = SCISSORS;}
            } 
        } else if(tactick == 3){
            if(enemy_choice == ROCK){
                if(kmn == PAPER){wins++;}
                else if(kmn == ROCK){NextKMN();}
                else{lose++; NextKMN();}
            }
            if(enemy_choice == PAPER){
                if(kmn == SCISSORS){wins++;}
                else if(kmn == PAPER){NextKMN();}
                else{lose++; NextKMN();}
            }
            if(enemy_choice == SCISSORS){
                if(kmn == ROCK){wins++;}
                else if(kmn == SCISSORS){NextKMN();}
                else{lose++; NextKMN();}
            } 
        }  else if(tactick == 4){
            NextKMN();
        }   else if(tactick == 5){
            kmn = ROCK;
        }   else if(tactick == 6){
            kmn = PAPER;
        }   else if(tactick == 7){
            kmn = SCISSORS;
        }                                                   
    }

    void  AndreevDenis::StartBattle(int win_count) {
    wins = 0;
    lose = 0;
    kmn = ROCK;
    }

