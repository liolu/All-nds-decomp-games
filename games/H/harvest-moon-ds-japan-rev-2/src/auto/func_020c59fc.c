/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_021308d4();                /* extern */

void func_020c59fc(void *arg0, void *arg1) {
    s32 temp_r7;
    s32 var_r6;
    u16 temp_r0;
    void *var_r5;

    M2C_FIELD(arg0, void **, 4) = arg1;
    temp_r7                     = M2C_FIELD(arg1, s32 *, 4);
    var_r5                      = arg0 + 8;
    var_r6                      = 0;
    do {
        temp_r0 = M2C_FIELD(var_r5, u16 *, 0x2C);
        if ((temp_r0 != 0x19) && (M2C_FIELD(var_r5, u16 *, 0x2E) == temp_r7)) {
            func_021308d4(temp_r0, 0);
        }
        var_r6 += 1;
        var_r5 += 0x30;
    } while (var_r6 < 0x20);
}
