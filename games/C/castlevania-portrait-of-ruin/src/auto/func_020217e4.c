/* compiler: 1.2/sp3 */
#include "m2c.h"

s16 func_0200e954();           /* extern */
M2C_UNK func_020102f0(); /* extern */
s32 func_02010654();   /* extern */
s32 func_02010788();            /* extern */
M2C_UNK func_02012cbc();                      /* extern */

s32 func_020217e4(void *arg0, M2C_UNK arg1, void *arg2, s32 arg3, s32 arg4) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = 1;
    if ((s32) M2C_FIELD(arg2, s16 *, 2) > 0x10) {
        var_r5 = 4;
    }
    temp_r0 = func_02010654(arg2, 0x14, 1, var_r5);
    if (temp_r0 == -1) {
        func_02012cbc(arg0);
        return 0;
    }
    func_020102f0(arg2, temp_r0, 0, 0, arg4, var_r5, 1);
    if (func_02010788(arg0, arg1, temp_r0) == 0) {
        func_02012cbc(arg0);
        return 0;
    }
    if (arg3 != 0) {
        M2C_FIELD(arg0, s16 *, 0x86) = func_0200e954(arg3, 0, 0);
        M2C_FIELD(arg0, s16 *, 0x88) = (s16) M2C_FIELD(arg0, s16 *, 0x86);
    }
    return 1;
}
