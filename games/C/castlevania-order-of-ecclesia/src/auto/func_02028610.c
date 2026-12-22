#include "m2c.h"

extern s32 data_02101194;
extern s16 data_021011a0;

void func_02028610(s16 arg0) {
    data_021011a0 = arg0;
    data_02101194 |= 0x10;
}
