#include "m2c.h"

s32 FreeBattle_DrawNumberWithUnit(s32, s32, s32, s32, s32, s32, s32);

void FreeBattle_DrawRankDigit(s32 x, s32 y, s32 value, void *unused, s32 flags) {
    FreeBattle_DrawNumberWithUnit(value, x, y, 2, 1, flags, 0x38B);
}
