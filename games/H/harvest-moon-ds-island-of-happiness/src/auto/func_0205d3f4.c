#include "m2c.h"

M2C_UNK func_02040048();     /* extern */
s32 func_020580f4();                    /* extern */
s32 func_0205d188();                     /* extern */
s32 func_0205d608();   /* extern */
s32 func_0205d6b8();   /* extern */

void func_0205d3f4(void *arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r7;
    void *temp_r8;

    temp_r0 = func_0205d188(arg0, M2C_FIELD(arg0, s32 *, 0x1F4));
    var_r7  = 0;
    if (temp_r0 <= 0) {
        return;
    }
    do {
        temp_r8 = M2C_FIELD((arg0 + ((M2C_FIELD(arg0, s32 *, 0x1F8) + var_r7) * 4)), void **, 0xB0);
        temp_r4 = func_0205d608(arg0, arg1, var_r7, 2);
        func_02040048(temp_r8 + 0x4C, temp_r4, func_020580f4(arg1, func_0205d6b8(arg0, arg1, var_r7, 2)), temp_r8 + 0x44,
                      temp_r8 + 0x20);
        M2C_FIELD(temp_r8, s32 *, 0x30) = temp_r4;
        var_r7 += 1;
    } while (var_r7 < temp_r0);
}
