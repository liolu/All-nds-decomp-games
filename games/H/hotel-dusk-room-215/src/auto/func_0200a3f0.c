#include "m2c.h"

M2C_UNK func_020b81d0();       /* extern */
void *func_020b90fc();                           /* extern */

void func_0200a3f0(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s16 arg4) {
    s32 var_r4;
    s32 var_r5;
    void *temp_r0;

    if (arg1 == -1) {
        var_r5 = arg0 + 0xAC;
        var_r4 = 0;
        do {
            func_020b81d0(var_r5, arg2, arg3);
            var_r4 += 1;
            var_r5 += 4;
        } while (var_r4 < 0x11);
        return;
    }
    temp_r0 = func_020b90fc(arg4);
    if (temp_r0 == NULL) {
        return;
    }
    func_020b81d0(arg0 + 0xAC + (M2C_FIELD(temp_r0, u8 *, 5) * 4), arg2, arg3);
}
