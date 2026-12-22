/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02052814();                /* extern */
M2C_UNK func_02064a00();       /* extern */
s32 func_02064f78(); /* extern */
s32 func_02065ad8();                             /* extern */

void func_02077220(s32 arg0) {
    s32 temp_r0;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;

    var_r6 = 0x29;
    func_02052814(arg0 + 0x28, 0);
    func_02064a00(arg0 + 0xA0, 9, -1);
    func_02064f78(arg0 + 0xA0, 1, 0x80, 0x3D, func_02065ad8(0x163), 1);
    var_r7 = 0;
    var_r8 = 0x28;
    do {
        temp_r0 = func_02064f78(arg0 + 0xA0, var_r6, var_r8, 0x68,
                                func_02065ad8(M2C_FIELD((arg0 + var_r7), s8 *, 0x145) + 0x26E), 1);
        var_r7 += 1;
        var_r6 = temp_r0;
        var_r8 += 0x23;
    } while (var_r7 < 6);
}
