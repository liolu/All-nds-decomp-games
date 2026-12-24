#include "m2c.h"

s8 func_ov002_020c5b20(void *arg0, s32 arg1) {
    s8 var_r3;
    u16 var_ip;
    u8 temp_r2;
    u8 temp_r4;
    s32 var_lr;

    temp_r4 = M2C_FIELD(arg0, u8 *, 0x26D);
    var_r3  = 0;
    var_ip  = 0;
    var_lr  = 0;
    if ((s32) temp_r4 > 0) {
        do {
            temp_r2 = ((struct {
                          u8 p[0x2D4];
                          u8 v[1];
                      } *) (arg0))
                          ->v[(var_lr << 7)];
            var_lr += 1;
            if (temp_r2 != 0) {
                var_ip += 1;
            }
        } while (var_lr < (s32) temp_r4);
    }
    if ((var_ip != 0) && (M2C_FIELD(arg0, u8 *, 0x26C) == 0x64)) {
        var_r3 = 1;
    }
    if ((arg1 == 1) && (var_r3 == 1)) {
        M2C_FIELD(arg0, u8 *, 0xBEE) = (u8) (M2C_FIELD(arg0, u8 *, 0xBEE) + 1);
    }
    M2C_FIELD(arg0, s8 *, 0xBED) = var_r3;
    return var_r3;
}
