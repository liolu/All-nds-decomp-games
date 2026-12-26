/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0204e330();
void func_020583fc();
void func_02067c68();
s32 func_02067f80();
s32 func_020681e8();
void func_02058c58();
extern M2C_UNK data_020a1560;
extern M2C_UNK data_020a15a4;

void func_0207af24(void *arg0) {
    s32 temp_r0_3;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 var_r0;
    s32 var_r0_2;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r1_5;
    void *temp_r1_6;
    void *temp_r2;

    temp_r0 = M2C_FIELD(arg0, void **, 0x28);
    if (temp_r0 != 0) {
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(void *, M2C_UNK), 0x1C)(temp_r0, 0);
        M2C_FIELD(arg0, void **, 0x28) = NULL;
    }
    if (M2C_FIELD(arg0, u8 *, 0x81) != 0) {
        temp_r0_2 = M2C_FIELD(arg0, void **, 0x24);
        if (temp_r0_2 != 0) {
            M2C_FIELD(arg0, void **, 0x28) = temp_r0_2;
            M2C_FIELD(arg0, void **, 0x24) = NULL;
        }
        if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
            temp_r0_3 = func_0204e330(0x7C);
            if (temp_r0_3 != 0) {
                func_020583fc(temp_r0_3);
                M2C_FIELD(temp_r0_3, M2C_UNK **, 0)    = &data_020a1560;
                M2C_FIELD(temp_r0_3, M2C_UNK **, 0x18) = &data_020a15a4;
                M2C_FIELD(temp_r0_3, s32 *, 0x60)      = 0;
                M2C_FIELD(temp_r0_3, s32 *, 0x64)      = 0;
                M2C_FIELD(temp_r0_3, s32 *, 0x68)      = 0;
                M2C_FIELD(temp_r0_3, s32 *, 0x6C)      = 0;
                M2C_FIELD(temp_r0_3, s32 *, 0x70)      = 0;
                M2C_FIELD(temp_r0_3, s16 *, 0x74)      = 0;
                M2C_FIELD(temp_r0_3, s16 *, 0x76)      = 0;
                M2C_FIELD(temp_r0_3, s8 *, 0x78)       = 0;
                M2C_FIELD(temp_r0_3, s8 *, 0x79)       = 1;
                M2C_FIELD(temp_r0_3, s8 *, 0x7A)       = 1;
            }
            M2C_FIELD(arg0, void **, 0x24) = (void *) temp_r0_3;
            func_02067c68(temp_r0_3, M2C_FIELD(arg0, s32 *, 0x20), 0);
        }
        M2C_FIELD(arg0, u8 *, 0x81) = 0U;
    }
    if (M2C_FIELD(arg0, u8 *, 0x82) != 0) {
        temp_r2 = M2C_FIELD(arg0, void **, 0x24);
        if (temp_r2 != 0) {
            M2C_FIELD(temp_r2, u16 *, 0x74) = (u16) M2C_FIELD(arg0, u16 *, 0x7C);
            M2C_FIELD(temp_r2, s8 *, 0x78)  = 1;
        }
        M2C_FIELD(arg0, u8 *, 0x82) = 0U;
    }
    M2C_FIELD(arg0, s8 *, 0x7E) = (s8) func_02067f80(arg0 + 0x2C);
    func_020681e8(arg0 + 0x2C);
    temp_r1 = M2C_FIELD(arg0, void **, 0x24);
    if (temp_r1 != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x83) != 0) {
            M2C_FIELD(temp_r1, u16 *, 0x1C) &= ~1;
        } else {
            M2C_FIELD(temp_r1, u16 *, 0x1C) |= 1;
        }
        if (M2C_FIELD(arg0, u8 *, 0x83) != 0) {
            temp_r1_2                                             = M2C_FIELD(arg0, void **, 0x24);
            temp_r3                                               = M2C_FIELD(arg0, s32 *, 0x30);
            temp_r2_2                                             = M2C_FIELD(arg0, s32 *, 0x2C);
            M2C_FIELD(temp_r1_2, u8 *, 0x5F)                      = (u8) (M2C_FIELD(temp_r1_2, u8 *, 0x5F) & ~4);
            M2C_FIELD(temp_r1_2, s32 *, 0x40)                     = temp_r2_2;
            M2C_FIELD(temp_r1_2, s32 *, 0x44)                     = temp_r3;
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s8 *, 0x54) = (s8) ((s32) (M2C_FIELD(arg0, s32 *, 0x60) * 0x1F) >> 0xC);
            temp_r1_3                                             = M2C_FIELD(arg0, void **, 0x24);
            M2C_FIELD(temp_r1_3, s32 *, 0x68)                     = (s32) M2C_FIELD(arg0, s32 *, 0x70);
            M2C_FIELD(temp_r1_3, s32 *, 0x6C)                     = (s32) M2C_FIELD(arg0, s32 *, 0x74);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), u8 *, 0x5C) = (u8) M2C_FIELD(arg0, u8 *, 0x7F);
            func_02058c58((s32) M2C_FIELD(arg0, void **, 0x24), (s32) M2C_FIELD(arg0, s8 *, 0x80), temp_r2_2, temp_r3);
        }
    }
    temp_r1_4 = M2C_FIELD(arg0, void **, 0x28);
    if (temp_r1_4 == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x83) != 0) {
        M2C_FIELD(temp_r1_4, u16 *, 0x1C) &= ~1;
    } else {
        M2C_FIELD(temp_r1_4, u16 *, 0x1C) |= 1;
    }
    if (M2C_FIELD(arg0, u8 *, 0x83) == 0) {
        return;
    }
    temp_r1_5                                             = M2C_FIELD(arg0, void **, 0x28);
    temp_r3_2                                             = M2C_FIELD(arg0, s32 *, 0x30);
    temp_r2_3                                             = M2C_FIELD(arg0, s32 *, 0x2C);
    M2C_FIELD(temp_r1_5, u8 *, 0x5F)                      = (u8) (M2C_FIELD(temp_r1_5, u8 *, 0x5F) & ~4);
    M2C_FIELD(temp_r1_5, s32 *, 0x40)                     = temp_r2_3;
    M2C_FIELD(temp_r1_5, s32 *, 0x44)                     = temp_r3_2;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), s8 *, 0x54) = (s8) ((s32) (M2C_FIELD(arg0, s32 *, 0x60) * 0x1F) >> 0xC);
    temp_r1_6                                             = M2C_FIELD(arg0, void **, 0x28);
    M2C_FIELD(temp_r1_6, s32 *, 0x68)                     = (s32) M2C_FIELD(arg0, s32 *, 0x70);
    M2C_FIELD(temp_r1_6, s32 *, 0x6C)                     = (s32) M2C_FIELD(arg0, s32 *, 0x74);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), u8 *, 0x5C) = (u8) M2C_FIELD(arg0, u8 *, 0x7F);
    func_02058c58((s32) M2C_FIELD(arg0, void **, 0x28), (s32) M2C_FIELD(arg0, s8 *, 0x80), temp_r2_3, temp_r3_2);
}
