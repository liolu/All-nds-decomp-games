/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_020c4224;

void func_0205907c(s32 arg0, s32 arg1) {
    M2C_FIELD((data_020c4224 + (arg1 * 2)), s16 *, 0xF28) = 0;
}
