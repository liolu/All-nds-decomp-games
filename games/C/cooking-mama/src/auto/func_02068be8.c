/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206eab8();
s32 func_0202b024();
s32 _s32_div_f();
extern M2C_UNK data_0207c53c;
extern M2C_UNK data_02113170;
extern M2C_UNK func_02068ae4;

void func_02068be8(void) {
    s32 temp_ip;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r3;
    s32 var_r0;
    s32 var_r1;
    s32 var_r4;
    u16 temp_r4;
    void *temp_r0_2;

    temp_r0   = func_0202f368();
    temp_r0_2 = (void *) func_0206eab8(temp_r0);
    M2C_FIELD(temp_r0_2, u32 *, 0) =
        (u32) ((M2C_FIELD(temp_r0_2, s32 *, 4) * M2C_FIELD(temp_r0_2, u32 *, 0)) + M2C_FIELD(temp_r0_2, s32 *, 8));
    temp_r4                         = (u16) ((u32) (((u32) M2C_FIELD(temp_r0_2, u32 *, 0) >> 0x10) * 6) >> 0x10);
    M2C_FIELD(temp_r0, s32 *, 0x1C) = func_0202b024(1, &data_02113170, temp_r4 + 3, -1, 0);
    M2C_FIELD(temp_r0, s32 *, 0x20) = func_0202b024(1, &data_02113170, temp_r4 + 9, -1, 0);
    var_r0                          = M2C_FIELD(temp_r0, s32 *, 0x28);
    if (var_r0 >= 0x28) {
        var_r0 -= 0x28;
        var_r1 = 0x14;
        var_r4 = 0x28;
    } else if (var_r0 >= 0x18) {
        var_r0 -= 0x18;
        var_r1 = 0x10;
        var_r4 = 0x20;
    } else if (var_r0 >= 0xC) {
        var_r0 -= 0xC;
        var_r1 = 0xC;
        var_r4 = 0x18;
    } else if (var_r0 >= 4) {
        var_r1 = 8;
        var_r4 = 0x10;
        var_r0 -= 4;
    } else {
        var_r1 = 4;
        var_r4 = 8;
    }
    temp_r1                                                = ((s32) (u16) _s32_div_f(var_r0 << 0x10, var_r1) >> 4) * 2;
    temp_ip                                                = var_r4 * *((s16 *) ((s8 *) &data_0207c53c + (temp_r1 * 2)));
    M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x1C), s16 *, 6)   = (s16) ((((s32) temp_ip / 4096)) + 0xB8);
    temp_r3                                                = var_r4 * *((s16 *) ((s8 *) &data_0207c53c + ((temp_r1 + 1) * 2)));
    M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x1C), s16 *, 8)   = (s16) ((((s32) temp_r3 / 4096)) + 0x60);
    M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x1C), s16 *, 0xA) = 0x14;
    M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x20), s16 *, 6)   = (s16) M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x1C), s16 *, 6);
    M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x20), s16 *, 8)   = (s16) M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x1C), s16 *, 8);
    M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x20), s16 *, 0xA) = 0x1E;
    M2C_FIELD(temp_r0, M2C_UNK **, 0)                      = &func_02068ae4;
}
