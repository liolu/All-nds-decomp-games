/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0209d6d4();                      /* extern */
M2C_UNK func_0209d6ec();              /* extern */

void func_0209d610(void *arg0) {
    s32 temp_r0;
    s32 var_r7;
    u32 var_r1;
    u32 var_r4;
    void *var_r6;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x2A0);
    if (temp_r0 != 0) {
        var_r4 = 0;
        var_r1 = temp_r0 - 1;
        if (var_r1 != 0) {
            var_r7 = 0;
            var_r6 = arg0;
            do {
                func_0209d6ec(var_r6, arg0 + (var_r7 + 0x54));
                var_r4 += 1;
                var_r1 = M2C_FIELD(arg0, s32 *, 0x2A0) - 1;
                var_r7 += 0x54;
                var_r6 += 0x54;
            } while (var_r4 < var_r1);
        }
        func_0209d6d4(arg0 + (0x54 * var_r1));
        M2C_FIELD(arg0, s32 *, 0x2A0) = (s32) (M2C_FIELD(arg0, s32 *, 0x2A0) - 1);
        M2C_FIELD(arg0, s8 *, 0x2A4)  = 1;
    }
}
