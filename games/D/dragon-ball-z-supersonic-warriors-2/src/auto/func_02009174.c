#include "m2c.h"

extern M2C_UNK data_020d5e30;
extern M2C_UNK data_ov112_020ed784;

void func_02009174(void) {
    M2C_UNK *var_r3;
    s32 var_r2;
    u16 temp_r1;

    var_r2 = 255;
    if ((s32) M2C_FIELD(&data_020d5e30, u8 *, 0x0) <= 255) {
        return;
    }
    var_r3 = &data_ov112_020ed784;
    do {
        temp_r1 = M2C_FIELD(var_r3, u16 *, 0x202);
        var_r2 += 1;
        var_r3 += 0x204;
        if ((u32) (u16) (((u32) (temp_r1 << 0x1E) >> 0x1E) + 0xFFFF) <= 1U) {
        }
    } while (var_r2 < (s32) M2C_FIELD(&data_020d5e30, u8 *, 0x0));
}
