/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0202b024();
extern M2C_UNK data_02111b24;
extern M2C_UNK func_02059208;

void func_02059408(void) {
    s32 temp_lr;
    s32 temp_r0_2;
    s32 temp_r1_2;
    s32 temp_r1;
    s32 temp_r2;
    void *temp_r0;

    temp_r0                         = (void *) func_0202f368();
    temp_lr                         = M2C_FIELD(temp_r0, s16 *, 0x24);
    temp_r2                         = (u32) temp_lr >> 0x1F;
    M2C_FIELD(temp_r0, s32 *, 0x1C) = func_0202b024(1, &data_02111b24, (temp_lr % 2) + (((s32) temp_lr / 4) * 2) + 1, -1, 131);
    M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x1C), s16 *, 6)   = (s16) M2C_FIELD(temp_r0, s16 *, 0x20);
    M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x1C), s16 *, 8)   = (s16) M2C_FIELD(temp_r0, s16 *, 0x22);
    M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x1C), s16 *, 0xA) = (s16) (0x16 - M2C_FIELD(temp_r0, s16 *, 0x24));
    temp_r0_2                                              = M2C_FIELD(temp_r0, s16 *, 0x24);
    temp_r1                                                = (u32) temp_r0_2 >> 0x1F;
    if ((s32) ((temp_r0_2 % 4)) < 2) {
        M2C_FIELD(M2C_FIELD(temp_r0, s32 *, 0x1C), u16 *, 0xE) = 0xEAAU;
        temp_r1_2                                              = M2C_FIELD(temp_r0, s32 *, 0x1C);
        M2C_FIELD(temp_r1_2, u16 *, 0xC)                       = (u16) M2C_FIELD(temp_r1_2, u16 *, 0xE);
    }
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &func_02059208;
}
