/* compiler: 1.2/base -O4,s */
#include "m2c.h"

void func_02008b08(void *arg0) {
    s32 temp_ip;
    s32 var_r3;
    u16 temp_r2;
    void *temp_r2_2;

    temp_r2 = M2C_FIELD(arg0, u16 *, 0x2A88);
    temp_ip = (s32) (temp_r2 + ((u32) ((s32) temp_r2 >> 3) >> 0x1C)) >> 4;
    var_r3  = temp_ip - 1;
    if (var_r3 > 0) {
    loop_1:
        temp_r2_2 = M2C_FIELD((arg0 + (var_r3 * 4)), void **, 0x5F8C);
        if ((M2C_FIELD(temp_r2_2, u8 *, 0) != 0x81) || (M2C_FIELD(temp_r2_2, u8 *, 1) != 0x99)) {
            var_r3 -= 1;
            if (var_r3 > 0) {
                goto loop_1;
            }
        }
    }
    if (var_r3 < 0) {
        var_r3 = 0;
    }
    M2C_FIELD(arg0, s16 *, 0x3076) = (s16) (temp_ip - var_r3);
}
