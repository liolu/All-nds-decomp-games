#include "m2c.h"

s32 Memo_DrawNumberWithUnit(s32, s32, s32, s32, s32, s32, s32);

void Memo_DrawRankDigit(s32 tileX, s32 tileY, s32 rank, void *unused, s32 screenFlags) {
    Memo_DrawNumberWithUnit(rank, tileX, tileY, 2, 1, screenFlags, 0x38B);
}
