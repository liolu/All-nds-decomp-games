#include "m2c.h"

M2C_UNK func_020b9300();       /* extern */
void *func_020ba30c();                           /* extern */

void func_0200a400(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s16 arg4) {
    s32 var_r4;
    s32 var_r5;
    void *temp_r0;

    if (arg1 == -1) {
        var_r5 = arg0 + 0xb0;
        var_r4 = 0;
        do {
            func_020b9300(var_r5, arg2, arg3);
            var_r4 += 1;
            var_r5 += 4;
        } while (var_r4 < 0x11);
        return;
    }
    temp_r0 = func_020ba30c(arg4);
    if (temp_r0 == NULL) {
        return;
    }
    func_020b9300(arg0 + 0xb0 + (M2C_FIELD(temp_r0, u8 *, 5) * 4), arg2, arg3);
}
