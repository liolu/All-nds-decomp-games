#include "m2c.h"

M2C_UNK Result_DrawNumberWithUnit(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */

void Result_DrawRankDigit(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    Result_DrawNumberWithUnit(arg2, arg0, arg1, 2, 1, 0, 0x1CB);
}
