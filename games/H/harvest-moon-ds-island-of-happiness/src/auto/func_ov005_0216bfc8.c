#include "m2c.h"

extern s32 data_ov005_02183d00;

void func_ov005_0216bfc8(s32 arg0) {
    data_ov005_02183d00 = arg0 | (arg0 << 0x10);
}
