#include "m2c.h"

M2C_UNK func_0201b39c();                    /* extern */
M2C_UNK func_02040fbc();          /* extern */
s32 func_020580f4();                    /* extern */
s32 func_0205d188();                     /* extern */
s32 func_0205d608(); /* extern */
s32 func_0205d660(); /* extern */
s32 func_0205d6b8(); /* extern */

void func_0205d498(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r6;
    void *temp_r7;

    temp_r0 = func_0205d188(arg0, M2C_FIELD(arg0, s32 *, 0x1F4));
    var_r6  = 0;
    if (temp_r0 <= 0) {
        return;
    }
    do {
        temp_r7 = M2C_FIELD((arg0 + ((M2C_FIELD(arg0, s32 *, 0x1F8) + var_r6) * 4)), void **, 0xB0);
        temp_r4 = func_0205d608(arg0, arg1, arg2, -1);
        func_0201b39c(temp_r4, func_0205d660(arg0, arg1, arg2, -1));
        func_02040fbc(temp_r7 + 0x80, temp_r4, temp_r7 + 0x94, func_020580f4(arg1, func_0205d6b8(arg0, arg1, arg2, -1)));
        M2C_FIELD(temp_r7, s32 *, 0x28) = temp_r4;
        var_r6 += 1;
    } while (var_r6 < temp_r0);
}
