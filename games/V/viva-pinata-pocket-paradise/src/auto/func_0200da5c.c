/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8670();                                /* extern */
M2C_UNK func_02003868();                         /* extern */
s32 func_0200daec();                                /* extern */
s32 func_0200e008();                             /* extern */
extern M2C_UNK data_020bb4e4;

void func_0200da5c(void) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r1;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r3;
    s32 var_r4;

    if (func_0200e008(0) != 0) {
        temp_r4                                = func_01ff8670() * 2;
        M2C_FIELD(&data_020bb4e4, s32 *, 8)    = (s32) (M2C_FIELD(&data_020bb4e4, s32 *, 8) + func_01ff8670());
        var_r2                                 = M2C_FIELD(&data_020bb4e4, s32 *, 0x14) + temp_r4;
        M2C_FIELD(&data_020bb4e4, s32 *, 0x14) = var_r2;
        if (var_r2 >= 0x15180) {
            do {
                var_r2 -= 0x15180;
            } while (var_r2 >= 0x15180);
        }
        M2C_FIELD(&data_020bb4e4, s32 *, 0x14) = var_r2;
        var_r4                                 = M2C_FIELD(&data_020bb4e4, s32 *, 0x10) + temp_r4;
        M2C_FIELD(&data_020bb4e4, s32 *, 0x10) = var_r4;
        if (var_r4 >= 0x3C) {
            var_r1   = M2C_FIELD(&data_020bb4e4, s32 *, 4);
            var_r2_2 = M2C_FIELD(&data_020bb4e4, s32 *, 0x18);
            var_r3   = M2C_FIELD(&data_020bb4e4, s32 *, 0xC);
            do {
                var_r3 += 1;
                var_r4 -= 0x3C;
                if (var_r3 >= 0x3C) {
                    var_r2_2 += 1;
                    var_r3 -= 0x3C;
                    M2C_FIELD(&data_020bb4e4, s32 *, 0x18) = var_r2_2;
                    if (var_r2_2 >= 0x18) {
                        var_r2_2 -= 0x18;
                        M2C_FIELD(&data_020bb4e4, s32 *, 0x18) = var_r2_2;
                        var_r1 += 1;
                        M2C_FIELD(&data_020bb4e4, s32 *, 4) = var_r1;
                    }
                }
            } while (var_r4 >= 0x3C);
            M2C_FIELD(&data_020bb4e4, s32 *, 0xC) = var_r3;
        }
        M2C_FIELD(&data_020bb4e4, s32 *, 0x10) = var_r4;
        temp_r0                                = func_0200daec();
        if (temp_r0 >= 0xA) {
            func_02003868(8);
        }
        if (temp_r0 >= 0x32) {
            func_02003868(9);
        }
    }
}
