#include "m2c.h"

s32 func_02000f54();
extern M2C_UNK func_02028050;

void func_020b0f18(void *arg0) {
    s16 temp_r0;
    s16 temp_r0_2;
    s16 temp_r6;
    s32 temp_r1;
    s32 temp_r1_2;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x68);
    if (temp_r4 == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x88);
    switch (temp_r0) {                              /* irregular */
        case 0x0:
            temp_r6 = M2C_FIELD(arg0, s16 *, 0x82);
            M2C_FIELD(arg0, s32 *, 0x70) =
                func_02000f54(M2C_FIELD(arg0, s16 *, 0x80) << 0xC, M2C_FIELD(arg0, s16 *, 0x6C) << 0xC);
            M2C_FIELD(arg0, s32 *, 0x74)    = func_02000f54(temp_r6 << 0xC, M2C_FIELD(arg0, s16 *, 0x6C) << 0xC);
            M2C_FIELD(arg0, s32 *, 0x78)    = (s32) (M2C_FIELD(temp_r4, s16 *, 0x18) << 0xC);
            M2C_FIELD(arg0, s32 *, 0x7C)    = (s32) (M2C_FIELD(temp_r4, s16 *, 0x1A) << 0xC);
            M2C_FIELD(arg0, s16 *, 0x84)    = (s16) M2C_FIELD(temp_r4, s16 *, 0x18);
            M2C_FIELD(arg0, s16 *, 0x86)    = (s16) M2C_FIELD(temp_r4, s16 *, 0x1A);
            M2C_FIELD(arg0, s16 *, 0x6E)    = (s16) M2C_FIELD(arg0, s16 *, 0x6C);
            M2C_FIELD(temp_r4, u16 *, 0x10) = (u16) (M2C_FIELD(temp_r4, u16 *, 0x10) | 0x200);
            M2C_FIELD(arg0, s16 *, 0x88)    = (s16) (M2C_FIELD(arg0, s16 *, 0x88) + 1);
        /* fallthrough */
        case 0x1:
            temp_r0_2 = M2C_FIELD(arg0, s16 *, 0x6C);
            if (temp_r0_2 != 0) {
                M2C_FIELD(arg0, s16 *, 0x6C)    = (s16) (temp_r0_2 - 1);
                M2C_FIELD(arg0, s32 *, 0x78)    = (s32) (M2C_FIELD(arg0, s32 *, 0x78) + M2C_FIELD(arg0, s32 *, 0x70));
                M2C_FIELD(arg0, s32 *, 0x7C)    = (s32) (M2C_FIELD(arg0, s32 *, 0x7C) + M2C_FIELD(arg0, s32 *, 0x74));
                temp_r1                         = M2C_FIELD(arg0, s32 *, 0x78);
                M2C_FIELD(temp_r4, s16 *, 0x18) = (s16) ((s32) (temp_r1 + ((u32) (temp_r1 >> 0xB) >> 0x14)) >> 0xC);
                temp_r1_2                       = M2C_FIELD(arg0, s32 *, 0x7C);
                M2C_FIELD(temp_r4, s16 *, 0x1A) = (s16) ((s32) (temp_r1_2 + ((u32) (temp_r1_2 >> 0xB) >> 0x14)) >> 0xC);
                return;
            }
            M2C_FIELD(arg0, s16 *, 0x88) = 0x64;
        case 0x64:
            M2C_FIELD(temp_r4, s16 *, 0x18) = (s16) (M2C_FIELD(arg0, s16 *, 0x84) + M2C_FIELD(arg0, s16 *, 0x80));
            M2C_FIELD(temp_r4, s16 *, 0x1A) = (s16) (M2C_FIELD(arg0, s16 *, 0x86) + M2C_FIELD(arg0, s16 *, 0x82));
            if ((M2C_FIELD(temp_r4, s16 *, 0x1A) != 0x80) && (M2C_FIELD(temp_r4, s16 *, 0x18) != 0x80)) {

            } else {
                M2C_FIELD(temp_r4, u16 *, 0x10) = (u16) (M2C_FIELD(temp_r4, u16 *, 0x10) & ~0x200);
            }
            M2C_FIELD(arg0, u8 *, 0xB0)    = (u8) (M2C_FIELD(arg0, u8 *, 0xB0) & ~4);
            M2C_FIELD(arg0, M2C_UNK **, 8) = &func_02028050;
            return;
    }
}
