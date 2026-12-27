/* compiler: dsi/1.1 -O2,p */
#include "m2c.h"

M2C_UNK func_ov001_02082a18();                      /* extern */
extern M2C_UNK data_ov001_0217b0b4;
extern M2C_UNK data_ov001_0217b8a0;

void func_ov001_020f07b8(void) {
    s32 temp_r1;
    s32 temp_r3;
    s32 var_ip;

    var_ip = 0;
    do {
        temp_r3 = (var_ip * 0x4C) + (s32) &data_ov001_0217b8a0;
        temp_r1 = M2C_FIELD(temp_r3, s32 *, 0x44);
        var_ip += 1;
        M2C_FIELD(temp_r3, s32 *, 0x44) = (s32) (temp_r1 & ~0xF & ~0xFF000000);
    } while (var_ip < 0x100);
    M2C_FIELD(&data_ov001_0217b0b4, s16 *, 4) = 0;
    M2C_FIELD(&data_ov001_0217b0b4, s8 *, 0)  = 2;
    func_ov001_02082a18();
}
