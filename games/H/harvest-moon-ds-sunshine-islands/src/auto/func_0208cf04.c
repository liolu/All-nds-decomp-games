#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_02029174();                             /* extern */
s32 func_02089760();                     /* extern */
s32 func_0208aef8();                /* extern */
extern M2C_UNK data_020c5710;

void *func_0208cf04(void *arg0, s8 arg1, s8 arg2, s8 arg3, s32 arg4, u8 arg5) {
    s32 var_r0;
    s32 var_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c5710;
    M2C_FIELD(arg0, s8 *, 0x18)    = arg1;
    M2C_FIELD(arg0, s8 *, 0x19)    = arg2;
    M2C_FIELD(arg0, s8 *, 0x1A)    = arg3;
    var_r0                         = 0;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s8 *, 0x1B)    = 0;
    if (arg4 != 0) {
        var_r0 = func_02029168(0x24);
        if (var_r0 != 0) {
            var_r0 = func_0208aef8(var_r0, arg0, arg4);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r0;
    if (arg5 != 0) {
        var_r0_2 = func_02029168(0x1C);
        if (var_r0_2 != 0) {
            var_r0_2 = func_02089760(var_r0_2, arg0);
        }
    } else {
        var_r0_2 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x14) = var_r0_2;
    M2C_FIELD(arg0, s32 *, 8)    = func_02029174(arg2 * 4);
    M2C_FIELD(arg0, s32 *, 0xC)  = func_02029174(arg3 * 4);
    return arg0;
}
