#include "m2c.h"

void func_02079a4c();
M2C_UNK func_0207c200();   /* extern */
extern u16 data_0210f200;
extern M2C_UNK data_0210f388;
extern M2C_UNK data_02240440;
extern M2C_UNK data_02240444;
extern M2C_UNK data_022410e8;
extern M2C_UNK data_022410e9;
extern M2C_UNK data_022410ea;
extern M2C_UNK data_02241444;

u32 func_02078af4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_ip;
    s32 var_r1;
    M2C_UNK *var_r2;
    u32 temp_r0;

    func_02079a4c(arg0, arg1, arg2, arg3);
    func_0207c200(3, 1, 0x78);
    temp_r0 = (u32) (data_0210f200 << 0x1F) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    var_r2 = &data_02240444;
    var_r1 = 0;
loop_3:
    if (M2C_FIELD(&data_02241444, s8 *, 0xCE5) == M2C_FIELD(var_r2, s32 *, 0xCA8)) {
        temp_ip                            = var_r1 * 0xB4;
        M2C_FIELD(&data_02240440, s8 *, 0) = (s8) * ((s8 *) &data_022410e8 + temp_ip);
        M2C_FIELD(&data_02240440, s8 *, 2) = (s8) * ((s8 *) &data_022410e9 + temp_ip);
        M2C_FIELD(&data_02240440, s8 *, 1) = (s8) * ((s8 *) &data_022410ea + temp_ip);
    } else {
        var_r1 += 1;
        var_r2 = (M2C_UNK *) ((s8 *) var_r2 + 0xB4);
        if (var_r1 < 0x18) {
            goto loop_3;
        }
    }
    M2C_FIELD(&data_0210f388, s8 *, 3) = 0xC;
    return (u32) &data_0210f388;
}
