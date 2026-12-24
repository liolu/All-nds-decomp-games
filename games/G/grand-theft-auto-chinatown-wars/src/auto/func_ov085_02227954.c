/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020abf24();                       /* extern */
s32 func_020ac0cc();                   /* extern */
s8 func_020ac100();                        /* extern */
s32 func_020ac164();                   /* extern */
s32 func_020ad91c();                       /* extern */
extern M2C_UNK data_021ec67c;

void func_ov085_02227954(void *arg0) {
    u8 var_r4;
    void *temp_r5;

    M2C_FIELD(arg0, s32 *, 0) = func_020abf24(&data_021ec67c);
    M2C_FIELD(arg0, s32 *, 4) = func_020ad91c(&data_021ec67c);
    var_r4                    = 0;
    do {
        temp_r5                         = arg0 + (var_r4 * 4);
        M2C_FIELD(temp_r5, s32 *, 8)    = func_020ac0cc(&data_021ec67c, var_r4);
        M2C_FIELD(temp_r5, s32 *, 0x34) = func_020ac164(&data_021ec67c, var_r4);
        var_r4 += 1;
    } while ((u32) var_r4 < 0xBU);
    M2C_FIELD(arg0, s8 *, 0x60) = func_020ac100(&data_021ec67c);
}
