/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c3f0c;

void func_020a1c2c(void *arg0, s16 arg1) {
    M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x37) * 0x18) + data_021c3f0c), s16 *, 0x5DEE) = arg1;
}
