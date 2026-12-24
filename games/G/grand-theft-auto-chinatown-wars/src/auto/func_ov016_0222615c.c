/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_ov016_02222398();                 /* extern */

void func_ov016_0222615c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    *func_ov016_02222398(arg0 + 0xC, 0) = 0x1E * arg3;
    *func_ov016_02222398(arg0 + 0xC, 1) = 0x1E * arg2;
    *func_ov016_02222398(arg0 + 0xC, 2) = 0x1E * arg1;
}
