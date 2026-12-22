/* compiler: 1.2/base */
#include "m2c.h"

void func_02013444(void *arg0, s16 *arg1, s16 *arg2) {
    *arg1 = (s16) ((s32) M2C_FIELD(arg0, s32 *, 0x74C) >> 8);
    *arg2 = (s16) ((s32) M2C_FIELD(arg0, s32 *, 0x750) >> 8);
}
