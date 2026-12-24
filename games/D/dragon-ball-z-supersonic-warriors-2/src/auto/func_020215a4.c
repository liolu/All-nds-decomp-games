#include "m2c.h"

extern s32 data_020d600c;

void func_020215a4(void) {
    s32 temp_r3;
    u8 temp_r2;
    u8 var_ip;

    var_ip = 0;
    do {
        temp_r3 = (var_ip * 0x164) + data_020d600c;
        temp_r2 = M2C_FIELD(temp_r3, u8 *, 4);
        if (temp_r2 != 0) {
            M2C_FIELD(temp_r3, u8 *, 4) = (u8) (temp_r2 & ~4);
        }
        var_ip += 1;
    } while ((u32) var_ip < 0x30U);
}
