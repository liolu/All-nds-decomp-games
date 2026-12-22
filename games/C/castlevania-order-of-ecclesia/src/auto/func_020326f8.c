#include "m2c.h"

void func_020326f8(void *arg0, s32 arg1) {
    s32 var_ip;
    void *temp_r3;

    var_ip = 0;
loop_1:
    temp_r3 = arg1 + var_ip;
    if (M2C_FIELD(temp_r3, u8 *, 0x1E) == 0) {
        M2C_FIELD(temp_r3, u8 *, 0x1E) = (u8) M2C_FIELD(arg0, u8 *, 0);
        M2C_FIELD(temp_r3, s8 *, 0x21) = (s8) (M2C_FIELD(arg0, u16 *, 0x14) + 1);
        return;
    }
    var_ip += 1;
    if (var_ip >= 3) {
        return;
    }
    goto loop_1;
}
