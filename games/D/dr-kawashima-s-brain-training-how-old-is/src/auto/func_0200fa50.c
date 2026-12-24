/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020061a0();                  /* extern */
M2C_UNK func_02007b24();    /* extern */
M2C_UNK func_02007bb8();        /* extern */
s32 func_0200eeb4();                /* extern */
void *func_0200efcc();                              /* extern */
s32 func_0200efdc();                /* extern */
M2C_UNK func_0200f130();            /* extern */

s32 func_0200fa50(M2C_UNK arg0, u16 *arg1, s32 arg2, s32 arg3, u16 arg4) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r4;

    temp_r0 = func_0200eeb4(1, 2);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg1 == NULL) {
        return 6;
    }
    func_020061a0(arg1, *arg1 * 2);
    func_0200f130(0xC, arg0);
    temp_r4                       = M2C_FIELD(func_0200efcc(), void **, 0xC);
    M2C_FIELD(temp_r4, s16 *, 0)  = 0xC;
    M2C_FIELD(temp_r4, u16 **, 4) = arg1;
    if (arg2 != 0) {
        func_02007bb8(arg2, temp_r4 + 8, 0x18);
    } else {
        func_02007b24(temp_r4 + 8, 0, 0x18);
    }
    M2C_FIELD(temp_r4, s32 *, 0x20) = arg3;
    M2C_FIELD(temp_r4, u16 *, 0x26) = arg4;
    var_r0                          = func_0200efdc(0xC, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
