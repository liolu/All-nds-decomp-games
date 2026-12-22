/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_02060008();                  /* extern */
M2C_UNK func_02061ec8();    /* extern */
M2C_UNK func_02061f5c();        /* extern */
s32 func_020694c4();                /* extern */
void *func_020695e4();                              /* extern */
s32 func_020695f4();                /* extern */
M2C_UNK func_02069748();            /* extern */

s32 func_02069e44(M2C_UNK arg0, u16 *arg1, s32 arg2, s32 arg3, u16 arg4) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r4;

    temp_r0 = func_020694c4(1, 2);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg1 == NULL) {
        return 6;
    }
    func_02060008(arg1, *arg1 * 2);
    func_02069748(0xC, arg0);
    temp_r4                       = M2C_FIELD(func_020695e4(), void **, 0xC);
    M2C_FIELD(temp_r4, s16 *, 0)  = 0xC;
    M2C_FIELD(temp_r4, u16 **, 4) = arg1;
    if (arg2 != 0) {
        func_02061f5c(arg2, temp_r4 + 8, 0x18);
    } else {
        func_02061ec8(temp_r4 + 8, 0, 0x18);
    }
    M2C_FIELD(temp_r4, s32 *, 0x20) = arg3;
    M2C_FIELD(temp_r4, u16 *, 0x26) = arg4;
    var_r0                          = func_020695f4(0xC, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
