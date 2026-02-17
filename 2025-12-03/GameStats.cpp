#include "GameStats.h"

GameStats::GameStats() {
    symbol = '-';
    wins = 0;
    draws = 0;
    losses = 0;
    gameCt = 0;
}

GameStats::GameStats(char sym) {
    symbol = sym;
    wins = 0;
    draws = 0;
    losses = 0;
    gameCt = 0;
}

void GameStats::recordWin() {
    wins++;
    gameCt++;
}

void GameStats::recordLoss() {
    losses++;
    gameCt++;
}

void GameStats::recordDraw() {
    draws++;
    gameCt++;
}
