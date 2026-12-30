#include "m2c.h"

s32 Result_DrawNumberWithUnit(s32, s32, s32, s32, s32, s32, s32);

void Result_DrawRankDigit(s32 tileX, s32 tileY, s32 rank) {
    Result_DrawNumberWithUnit(rank, tileX, tileY, 2, 1, 0, 0x1CB);
}
