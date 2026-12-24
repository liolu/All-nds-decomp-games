/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_ov015_02221c4c();                 /* extern */

void func_ov015_022252c4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    *func_ov015_02221c4c(arg0 + 0xC, 0) = 0x1E * arg3;
    *func_ov015_02221c4c(arg0 + 0xC, 1) = 0x1E * arg2;
    *func_ov015_02221c4c(arg0 + 0xC, 2) = 0x1E * arg1;
}
