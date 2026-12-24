/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_0201c6dc();
s32 func_020020b8();                        /* extern */
M2C_UNK func_0201ca54();                  /* extern */

s32 func_020483f8(s32 arg0, s32 arg1, s32 arg2) {
    s32 tmp_0;
    s32 sp0[2];
    s32 temp_r4;
    u32 var_r5;
    u8 temp_r0;
    void *temp_r1;

    func_0201c6dc(arg0 + 0xC, arg1);
    M2C_FIELD(arg0, u8 *, 0x1C) = (u8) arg2;
    var_r5                      = 0;
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    while (var_r5 < (u32) (temp_r0 = M2C_FIELD(arg0, u8 *, 0x1C))) {
        temp_r1                         = *(s32 *) (M2C_FIELD(arg0, s32 *, 0x18) + (var_r5 * 4));
        M2C_FIELD(temp_r1, u16 *, 0x20) = (u16) (M2C_FIELD(temp_r1, u16 *, 0x20) | 1);
        tmp_0                           = M2C_FIELD(arg0, s32 *, 0x18);
        func_0201ca54(sp0, *(s32 *) (tmp_0 + (var_r5 * 4)));
        M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(sp0, s32 *, 0));
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(sp0, s32 *, 4));
        var_r5                    = (u32) (u8) (var_r5 + 1);
    }
    temp_r4                   = temp_r0 << 0xC;
    M2C_FIELD(arg0, s32 *, 4) = func_020020b8(M2C_FIELD(arg0, s32 *, 4), temp_r4);
    M2C_FIELD(arg0, s32 *, 8) = func_020020b8(M2C_FIELD(arg0, s32 *, 8), temp_r4);
    M2C_FIELD(arg0, s8 *, 0)  = 1;
    return 1;
}
