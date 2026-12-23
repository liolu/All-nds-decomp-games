#include "m2c.h"

M2C_UNK func_0202c20c(s32, s32, M2C_UNK, M2C_UNK, s8 *); /* extern */
s32 _fdiv(s32, s32);                        /* extern */
s32 _ffix();                                /* extern */
s32 _fflt(s32);                             /* extern */
M2C_UNK _fmul(s32, s32);                    /* extern */

void func_02030070(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    u8 sp4[12];
    s32 temp_r0;
    s32 temp_r7;
    s32 var_r3;
    s8 *var_r2;

    temp_r7 = _fflt(arg3);
    _fmul(0x41200000, _fdiv(temp_r7, _fflt(arg4)));
    temp_r0 = _ffix();
    var_r3  = 0;
    if (temp_r0 > 0) {
        var_r2 = sp4;
        do {
            var_r3 += 1;
            *var_r2 = 0x48;
            var_r2 += 1;
        } while (var_r3 < temp_r0);
    }
    (sp4)[var_r3] = 0;
    func_0202c20c(arg0 + 0x37F8, arg0 + 0x3220, arg1, arg2, sp4);
}
