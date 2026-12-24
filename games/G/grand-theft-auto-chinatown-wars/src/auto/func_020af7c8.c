/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020af680();                              /* extern */

void func_020af7c8(s32 arg0, s32 arg1, s8 arg2) {
    M2C_FIELD(func_020af680(), s8 *, 0x20) = arg2;
}
