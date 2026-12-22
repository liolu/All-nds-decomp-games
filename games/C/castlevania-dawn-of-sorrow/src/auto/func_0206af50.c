/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020694c4();                /* extern */
void *func_020695e4();                              /* extern */
s32 func_020695f4();                /* extern */
M2C_UNK func_02069748();            /* extern */

s32 func_0206af50(M2C_UNK arg0, s16 arg1, s16 arg2, s16 arg3, u16 arg4) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r3;
    void *temp_r4;

    temp_r4 = func_020695e4();
    temp_r0 = func_020694c4(1, 2);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02069748(0x1E, arg0);
    temp_r3                      = M2C_FIELD(temp_r4, void **, 0xC);
    M2C_FIELD(temp_r3, s16 *, 0) = 0x1E;
    M2C_FIELD(temp_r3, s16 *, 2) = arg1;
    M2C_FIELD(temp_r3, s16 *, 4) = arg2;
    M2C_FIELD(temp_r3, s16 *, 6) = arg3;
    M2C_FIELD(temp_r3, u16 *, 8) = arg4;
    var_r0                       = func_020695f4(0x1E, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
