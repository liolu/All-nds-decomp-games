/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020516e4();                             /* extern */
s32 func_02054038();                    /* extern */
s32 func_02068650();                                /* extern */
M2C_UNK func_020694f4();                         /* extern */
M2C_UNK func_0206ad38();                         /* extern */

void *func_0202aad0(void *arg0, s32 arg1) {
    s32 var_r0;
    s32 var_r0_2;

    func_020694f4(arg0 + 0x200);
    func_0206ad38(arg0 + 0x490);
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    var_r0                    = func_020516e4(0x101B4);
    if (var_r0 != 0) {
        var_r0 = func_02068650();
    }
    M2C_FIELD(arg0, s32 *, 0x8B0) = var_r0;
    var_r0_2                      = func_020516e4(0x238);
    if (var_r0_2 != 0) {
        var_r0_2 = func_02054038(var_r0_2, 1);
    }
    M2C_FIELD(arg0, s32 *, 0x8B4) = var_r0_2;
    return arg0;
}
