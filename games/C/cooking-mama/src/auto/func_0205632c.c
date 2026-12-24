/* compiler: 1.2/sp4 */
#include "m2c.h"
s32 func_0202f368();
s32 func_0202b024();
s32 func_0206eab8();
extern M2C_UNK data_0207c53c;
extern M2C_UNK data_02111704;
extern M2C_UNK func_020562d8;

void func_0205632c(void) {
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r4;
    s32 temp_r5;
    u16 temp_r3;
    s8 *temp_r0_2;
    s8 *temp_r0_4;

    temp_r4                         = func_0202f368();
    M2C_FIELD(temp_r4, s32 *, 0x1C) = func_0202b024(1, &data_02111704, 0xD, -1, 0);
    M2C_FIELD(temp_r4, s32 *, 0x20) = func_0202b024(1, &data_02111704, 0xE, -1, 0);
    temp_r0                         = M2C_FIELD(temp_r4, s32 *, 0x28);
    temp_r3                         = (u16) ((temp_r0 << 0x10) / 5);
    temp_r0_2                       = (s8 *) func_0206eab8();
    temp_r5                         = ((s32) temp_r3 >> 4) * 2;
    M2C_FIELD(temp_r0_2, u32 *, 0) =
        (u32) ((u32) ((M2C_FIELD(temp_r0_2, s32 *, 4) * M2C_FIELD(temp_r0_2, u32 *, 0)) + M2C_FIELD(temp_r0_2, s32 *, 8)));
    temp_r1 = ((u16) ((u32) (((u32) M2C_FIELD(temp_r0_2, u32 *, 0) >> 0x10) * 8) >> 0x10) + 0x10) *
              *((s16 *) ((s8 *) &data_0207c53c + (temp_r5 * 2)));
    temp_r0_3                      = M2C_FIELD(temp_r4, s32 *, 0x1C);
    M2C_FIELD(temp_r0_3, s16 *, 6) = (s16) ((s16) ((((s32) temp_r1 / 4096)) + 0x80));
    temp_r0_4                      = (s8 *) func_0206eab8();
    M2C_FIELD(temp_r0_4, u32 *, 0) =
        (u32) ((u32) ((M2C_FIELD(temp_r0_4, s32 *, 4) * M2C_FIELD(temp_r0_4, u32 *, 0)) + M2C_FIELD(temp_r0_4, s32 *, 8)));
    temp_r2 = ((u16) ((u32) (((u32) M2C_FIELD(temp_r0_4, u32 *, 0) >> 0x10) * 8) >> 0x10) + 8) *
              *(s16 *) ((M2C_UNK *) ((s8 *) &data_0207c53c + ((temp_r5 + 1) * 2)));
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x1C), s16 *, 8)   = (s16) ((s16) ((((s32) temp_r2 / 4096)) + 0x60));
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x1C), s16 *, 0xA) = (s16) (0x1E);
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x20), s16 *, 6) = (s16) ((s16) M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x1C), s16 *, 6));
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x20), s16 *, 8) = (s16) ((s16) M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x1C), s16 *, 8));
    M2C_FIELD(M2C_FIELD(temp_r4, s32 *, 0x20), s16 *, 0xA) = (s16) (0x28);
    M2C_FIELD(temp_r4, M2C_UNK **, 0)                      = &func_020562d8;
}
