/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020afb60;

void func_02001024(void) {
    M2C_FIELD(&data_020afb60, s32 *, 0x40) = (s32) (1 | (M2C_FIELD(&data_020afb60, s32 *, 0x40) & ~1));
}
