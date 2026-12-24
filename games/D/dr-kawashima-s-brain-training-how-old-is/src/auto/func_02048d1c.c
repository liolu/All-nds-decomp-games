/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02048d1c(s32 arg0, s32 arg1) {
    u8 temp_lr;
    s32 temp_ip;
    s32 var_r5;
    s32 var_r3;
    s32 var_r2;
    s32 var_r1;

    var_r1                      = arg1;
    var_r2                      = arg0;
    M2C_FIELD(arg0, s32 *, 0)   = (s32) M2C_FIELD(var_r1, s32 *, 0);
    var_r3                      = 0;
    M2C_FIELD(arg0, s32 *, 4)   = (s32) M2C_FIELD(var_r1, s32 *, 4);
    M2C_FIELD(arg0, s8 *, 8)    = (s8) M2C_FIELD(var_r1, s8 *, 8);
    M2C_FIELD(arg0, s8 *, 9)    = (s8) M2C_FIELD(var_r1, s8 *, 9);
    M2C_FIELD(arg0, u8 *, 0xA)  = (u8) M2C_FIELD(var_r1, u8 *, 0xA);
    M2C_FIELD(arg0, u8 *, 0xB)  = (u8) M2C_FIELD(var_r1, u8 *, 0xB);
    M2C_FIELD(arg0, u8 *, 0xC)  = (u8) M2C_FIELD(var_r1, u8 *, 0xC);
    M2C_FIELD(arg0, u8 *, 0x16) = (u8) M2C_FIELD(var_r1, u8 *, 0x16);
    do {
        var_r5 = 0;
    loop_2:
        temp_lr = ((struct {
                      u8 p[0xD];
                      u8 v[1];
                  } *) (var_r5))
                      ->v[var_r1];
        temp_ip = var_r2 + var_r5;
        var_r5 += 1;
        M2C_FIELD(temp_ip, u8 *, 0xD) = temp_lr;
        if (var_r5 < 3) {
            goto loop_2;
        }
        var_r3 += 1;
        var_r1 += 3;
        var_r2 += 3;
    } while (var_r3 < 3);
    return arg0;
}
