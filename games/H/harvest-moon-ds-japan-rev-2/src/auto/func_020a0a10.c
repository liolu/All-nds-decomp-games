/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c230c;

void func_020a0a10(void *arg0, s16 arg1) {
    M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x37) * 0x18) + data_021c230c), s16 *, 0x5DEE) = arg1;
}
