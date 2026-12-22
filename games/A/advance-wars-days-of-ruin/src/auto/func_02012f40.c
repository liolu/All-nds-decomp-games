#include "m2c.h"

M2C_UNK func_020067a8();                /* extern */
M2C_UNK func_020112b4();            /* extern */
s32 func_02011324();                /* extern */
void *func_02011440();                              /* extern */
s32 func_020114b4();                /* extern */

s32 func_02012f40(M2C_UNK arg0) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r4;

    temp_r4 = func_02011440();
    temp_r0 = func_020114b4(1, 0xB);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020067a8(M2C_FIELD(temp_r4, void **, 4) + 0x10, 4);
    if (M2C_FIELD(M2C_FIELD(temp_r4, void **, 4), s32 *, 0x10) == 0) {
        return 3;
    }
    func_020112b4(0x13, arg0);
    var_r0 = func_02011324(0x13, 0);
    if (var_r0 == 0) {
        var_r0 = 2;
    }
    return var_r0;
}
