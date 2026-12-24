/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_ov024_022213bc();                 /* extern */

void func_ov024_02224734(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    *func_ov024_022213bc(arg0 + 0x30, 2) = arg1;
    *func_ov024_022213bc(arg0 + 0x30, 1) = arg2;
    *func_ov024_022213bc(arg0 + 0x30, 0) = arg3;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x3C) < arg3) {
        M2C_FIELD(arg0, s32 *, 0x3C) = arg3;
    }
}
