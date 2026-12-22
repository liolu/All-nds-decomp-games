/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02034f40(void *arg0, s32 arg1) {
    s32 temp_r3;
    s32 var_ip;
    u32 temp_r2;
    void *var_lr;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 8) = arg1;
        var_lr                    = arg0 + 0xC;
        var_ip                    = 1;
        do {
            temp_r2 = M2C_FIELD(var_lr, u32 *, -4);
            temp_r3 = ((temp_r2 ^ (temp_r2 >> 0x1E)) * 0x6C078965) + var_ip;
            var_ip += 1;
            M2C_FIELD(var_lr, s32 *, 0) = temp_r3;
            var_lr += 4;
        } while (var_ip < 0x270);
        M2C_FIELD(arg0, s32 *, 0) = 1;
        return 1;
    }
    return 0;
}
