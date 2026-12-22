#include "m2c.h"

extern s32 data_02101194;
extern M2C_UNK data_021011a0;

void func_0202867c(s16 arg0) {
    M2C_FIELD(&data_021011a0, s16 *, 6) = arg0;
    data_02101194 |= 0x80;
}
