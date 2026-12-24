/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020108e0();         /* extern */

void func_02010908(void *arg0, s32 arg1) {
    s32 var_r4;
    void *var_r6;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, u16 *, 0x28EC) > 0) {
        var_r6 = arg0;
        do {
            func_020108e0(arg0, arg0 + (0xB8 * M2C_FIELD(var_r6, u16 *, 0x2788)), arg1);
            var_r4 += 1;
            var_r6 += 2;
        } while (var_r4 < (s32) M2C_FIELD(arg0, u16 *, 0x28EC));
    }
}
