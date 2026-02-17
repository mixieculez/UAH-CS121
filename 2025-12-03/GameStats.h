#ifndef GAMESTATS_H
#define GAMESTATS_H

class GameStats {
   private:
    char symbol;
    int wins;
    int draws;
    int losses;
    int gameCt;

   public:
    GameStats();
    GameStats(char);
    void recordWin();
    void recordDraw();
    void recordLoss();
    char getSymbol() const {
        return symbol;
    }
    int getWins() const {
        return wins;
    }
    int getDraws() const {
        return draws;
    }
    int getLosses() const {
        return losses;
    }
    int getGameCt() const {
        return gameCt;
    }
};

#endif
