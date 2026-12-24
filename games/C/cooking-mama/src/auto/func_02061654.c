/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206eab8();
s32 func_020197fc();
s32 func_0202b024();
s32 _s32_div_f();
extern M2C_UNK data_0207c53c;
extern M2C_UNK data_02112644;
extern M2C_UNK func_02061590;

void func_02061654(void) {
    s32 temp_ip;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r3;
    s32 var_r0;
    s32 var_r1;
    s32 var_r6;
    u16 temp_r4;
    u32 var_r4;
    void *temp_r0_2;

    temp_r0   = func_0202f368();
    temp_r0_2 = (void *) func_0206eab8(temp_r0);
    M2C_FIELD(temp_r0_2, u32 *, 0) =
        (u32) ((M2C_FIELD(temp_r0_2, s32 *, 4) * M2C_FIELD(temp_r0_2, u32 *, 0)) + M2C_FIELD(temp_r0_2, s32 *, 8));
    temp_r4 = (u16) ((u32) (((u32) M2C_FIELD(temp_r0_2, u32 *, 0) >> 0x10) * 6) >> 0x10);
    if (M2C_FIELD((void *) func_020197fc(), s16 *, 0x14) == 0) {
        var_r6 = 0;
    } else {
        var_r6 = 0xC;
    }
    M2C_FIELD(temp_r0, s32 *, 0x1C) = func_0202b024(1, &data_02112644, var_r6 + temp_r4, -1, 0);
    M2C_FIELD(temp_r0, s32 *, 0x20) = func_0202b024(1, &data_02112644, var_r6 + 6 + temp_r4, -1, 0);
    var_r0                          = M2C_FIELD(temp_r0, s32 *, 0x28);
    if (var_r0 >= 0x28) {
        var_r0 -= 0x28;
        var_r1 = 0x14;
        var_r4 = 0x32;
    } else if (var_r0 >= 0x18) {
        var_r0 -= 0x18;
        var_r1 = 0x10;
        var_r4 = 0x28;
    } else if (var_r0 >= 0xC) {
        var_r0 -= 0xC;
        var_r1 = 0xC;
        var_r4 = 0x1E;
    } else if (var_r0 >= 4) {
        var_r1 = 8;
        var_r4 = 0x14;
        var_r0 -= 4;
    } else {
        var_r1 = 4;
        var_r4 = 0xA;
    }
    temp_r1                                              = ((s32) (u16) _s32_div_f(var_r0 << 0x10, var_r1) >> 4) * 2;
    temp_ip                                              = var_r4 * *((s16 *) ((s8 *) &data_0207c53c + (temp_r1 * 2)));
    M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x1C), s16 *, 6) = (s16) ((((s32) temp_ip / 4096)) + 0x80);
    temp_r3                         = (((s32) var_r4 / 2)) * *((s16 *) ((s8 *) &data_0207c53c + ((temp_r1 + 1) * 2)));
    M2C_FIELD(temp_r0, s32 *, 0x38) = (s32) (((s32) temp_r3 / 4096));
    M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x1C), s16 *, 8)   = (s16) (M2C_FIELD(temp_r0, s32 *, 0x38) - 0x3C);
    M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x1C), s16 *, 0xA) = 0x17;
    M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x20), s16 *, 6)   = (s16) M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x1C), s16 *, 6);
    M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x20), s16 *, 8)   = (s16) M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x1C), s16 *, 8);
    M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x20), s16 *, 0xA) = 0x18;
    M2C_FIELD(temp_r0, M2C_UNK **, 0)                      = &func_02061590;
}
