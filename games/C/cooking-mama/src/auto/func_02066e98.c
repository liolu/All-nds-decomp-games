/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202b024();
s32 func_0206eab8();
s32 _s32_div_f();
extern M2C_UNK data_0207c53c;
extern M2C_UNK data_02112db4;
extern M2C_UNK func_02066dec;

void func_02066e98(void) {
    s32 temp_r7;
    s32 var_r6;
    s32 var_r5;
    s32 temp_r4;
    s32 var_r4;
    s32 temp_r3;
    s32 temp_r1;
    void *temp_r0_2;

    temp_r7                         = func_0202f368();
    M2C_FIELD(temp_r7, s32 *, 0x1C) = func_0202b024(1, &data_02112db4, 0, -1, 0);
    M2C_FIELD(temp_r7, s32 *, 0x20) = func_0202b024(1, &data_02112db4, 1, -1, 0);
    if (M2C_FIELD(temp_r7, s32 *, 0x28) == 0) {
        var_r5 = 0;
        var_r6 = 0;
        var_r4 = 0x14;
    } else {
        var_r5    = M2C_FIELD(temp_r7, s32 *, 0x28) - 1;
        var_r4    = 9;
        temp_r0_2 = (void *) func_0206eab8(M2C_FIELD(temp_r7, s32 *, 0x28));
        M2C_FIELD(temp_r0_2, u32 *, 0) =
            (u32) ((M2C_FIELD(temp_r0_2, s32 *, 4) * M2C_FIELD(temp_r0_2, u32 *, 0)) + M2C_FIELD(temp_r0_2, s32 *, 8));
        var_r6 = (u16) ((u32) (((u32) M2C_FIELD(temp_r0_2, u32 *, 0) >> 0x10) * 8) >> 0x10) + 0x10;
    }
    temp_r1 = ((s32) (u16) _s32_div_f(var_r5 << 0x10, var_r4) >> 4) * 2;
    temp_r4 = var_r6 * *(s16 *) ((M2C_UNK *) ((s8 *) &data_0207c53c + (temp_r1 * 2)));
    M2C_FIELD(M2C_FIELD(temp_r7, s32 *, 0x1C), s16 *, 6) = (s16) ((((s32) temp_r4 / 4096)) + 0xB8);
    temp_r3 = var_r6 * *(s16 *) ((M2C_UNK *) ((s8 *) &data_0207c53c + ((temp_r1 + 1) * 2)));
    M2C_FIELD(M2C_FIELD(temp_r7, s32 *, 0x1C), s16 *, 8)   = (s16) ((((s32) temp_r3 / 4096)) + 0x60);
    M2C_FIELD(M2C_FIELD(temp_r7, s32 *, 0x1C), s16 *, 0xA) = 0x17;
    M2C_FIELD(M2C_FIELD(temp_r7, s32 *, 0x20), s16 *, 6)   = (s16) M2C_FIELD(M2C_FIELD(temp_r7, s32 *, 0x1C), s16 *, 6);
    M2C_FIELD(M2C_FIELD(temp_r7, s32 *, 0x20), s16 *, 8)   = (s16) M2C_FIELD(M2C_FIELD(temp_r7, s32 *, 0x1C), s16 *, 8);
    M2C_FIELD(M2C_FIELD(temp_r7, s32 *, 0x20), s16 *, 0xA) = 0x18;
    M2C_FIELD(temp_r7, M2C_UNK **, 0)                      = &func_02066dec;
}
