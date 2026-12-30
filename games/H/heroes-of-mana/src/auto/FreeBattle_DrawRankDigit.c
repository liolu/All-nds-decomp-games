#include "m2c.h"

M2C_UNK FreeBattle_DrawNumberWithUnit(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */

void FreeBattle_DrawRankDigit(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, void *arg3, s32 arg4) {
    FreeBattle_DrawNumberWithUnit(arg2, arg0, arg1, 2, 1, arg4, 0x38B);
}
