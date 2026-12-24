/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020af680();                              /* extern */

void func_020af7d8(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(func_020af680(), s32 *, 0x14) = arg2;
}
