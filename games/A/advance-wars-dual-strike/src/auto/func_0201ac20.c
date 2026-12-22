/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02014cfc();                             /* extern */
M2C_UNK func_0201db18();                         /* extern */
s32 func_02025090();                                /* extern */
s32 func_020254e4();                                /* extern */
M2C_UNK func_020d5fb4();                         /* extern */
extern s8 data_022be54c;

void func_0201ac20(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 var_r0;
    u16 temp_r5_2;

    temp_r5   = func_02025090();
    temp_r5_2 = temp_r5 | func_020254e4();
    temp_r0   = temp_r5_2 & 0x400;
    if ((temp_r0 != 0) && (func_02014cfc(temp_r0) != 0)) {
        data_022be54c = 1;
    }
    var_r0 = temp_r5_2 & 0x410;
    if (var_r0 != 0) {
        func_0201db18(M2C_FIELD(arg0, s32 *, 0x28));
        M2C_FIELD(arg0, M2C_UNK(**)(), 0x2C)();
        var_r0                    = 0;
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    func_020d5fb4(var_r0);
}
