#include "m2c.h"

extern s32 data_02101194;
extern M2C_UNK data_021011a0;

void func_02028658(s16 arg0) {
    M2C_FIELD(&data_021011a0, s16 *, 4) = arg0;
    data_02101194 |= 0x40;
}
