/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020516e4();                             /* extern */
s32 func_02054038();                    /* extern */
s32 func_02054980();                    /* extern */
s32 func_02068650();                                /* extern */
M2C_UNK func_020694f4();                         /* extern */
M2C_UNK func_0206ad38();                         /* extern */

void *func_02027a9c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    func_020694f4(arg0 + 0x570);
    func_0206ad38(arg0 + 0x800);
    M2C_FIELD(arg0, s32 *, 0)   = arg1;
    M2C_FIELD(arg0, s32 *, 4)   = arg4;
    M2C_FIELD(arg0, s32 *, 8)   = arg2;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = arg3;
    if (arg4 != 0) {
        var_r0 = func_020516e4(0x44);
        if (var_r0 != 0) {
            var_r0 = func_02054980(var_r0, 0);
        }
        M2C_FIELD(arg0, s32 *, 0xC30) = var_r0;
    } else {
        var_r0_2 = func_020516e4(0x101B4);
        if (var_r0_2 != 0) {
            var_r0_2 = func_02068650();
        }
        M2C_FIELD(arg0, s32 *, 0xC20) = var_r0_2;
        var_r0_3                      = func_020516e4(0x238);
        if (var_r0_3 != 0) {
            var_r0_3 = func_02054038(var_r0_3, 1);
        }
        M2C_FIELD(arg0, s32 *, 0xC24) = var_r0_3;
    }
    return arg0;
}
