/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_01ff9fc4();               /* extern */
M2C_UNK func_02011d24();  /* extern */

void func_020124f4(void *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_ip;
    s32 var_r7;

    temp_ip = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_ip != 0) {
        func_01ff9fc4((arg1 << 5) + 0x06400000, temp_ip, M2C_FIELD(arg0, s32 *, 0x1C) << 5);
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        var_r7 = 0;
        do {
            func_02011d24(var_r7 + 0x1E0, M2C_FIELD(arg0, s32 *, 0x18) + (var_r7 * 4), arg2, arg3);
            var_r7 += 1;
        } while (var_r7 < 0x10);
    }
}
