/* compiler: dsi/1.1p1 */
#include "m2c.h"

void func_02024654(s32 *arg0, void *arg1, s32 arg2) {
    s32 var_r3;
    u16 temp_r1;
    u32 temp_r2;
    void *temp_lr;

    temp_lr = M2C_FIELD(arg1, void **, 8);
    var_r3  = M2C_FIELD(arg1, s32 *, 0);
    temp_r1 = M2C_FIELD(temp_lr, u16 *, 4);
    if (var_r3 >= (s32) (temp_r1 << 0xC)) {
        var_r3 = (temp_r1 << 0xC) - 1;
    } else if (var_r3 < 0) {
        var_r3 = 0;
    }
    temp_r2 = ((var_r3 >> 0xC) * M2C_FIELD(temp_lr, u16 *, 6)) + arg2;
    *arg0   = M2C_FIELD((temp_lr + ((temp_r2 >> 5) * 4)), s32 *, 0xC) & (1 << (temp_r2 & 0x1F));
}
