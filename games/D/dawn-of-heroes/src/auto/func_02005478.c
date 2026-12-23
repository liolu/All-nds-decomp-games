/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020054bc();                             /* extern */
s32 func_02052238(); /* extern */
extern M2C_UNK func_020054e0;

void *func_02005478(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;

    M2C_FIELD(arg0, s32 *, 0) = 0;
    if (arg2 != 0) {
        M2C_FIELD(arg0, s32 *, 8)   = 0;
        M2C_FIELD(arg0, s32 *, 0xC) = arg2;
        M2C_FIELD(arg0, s32 *, 4)   = 0;
        var_r0                      = func_020054bc((0x94 * arg2) + 8);
        if (var_r0 != 0) {
            var_r0 = func_02052238(var_r0, arg2, 0x94, 8, &func_020054e0, 0);
        }
        M2C_FIELD(arg0, s32 *, 0) = var_r0;
    }
    return arg0;
}
