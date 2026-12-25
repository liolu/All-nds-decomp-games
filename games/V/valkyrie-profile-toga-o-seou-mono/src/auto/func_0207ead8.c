/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02058c58();
s32 func_0207ead8(s32 arg0, s32 arg1) {
    s32 temp_r2;
    s32 temp_r2_4;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r5;
    s32 var_r0_2;
    s32 var_r4;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r0;
    s32 temp_r0;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r1_5;
    void *temp_r1_6;
    void *temp_r2_2;
    void *temp_r2_3;
    void *temp_r2_5;
    void *temp_r2_6;

    var_r0_2 = arg0;
    temp_r5  = var_r0_2;
    var_r4   = 0;
    if (arg1 != 0) {
        var_r0_2 = M2C_FIELD(temp_r5, s32 *, 0x78);
        if (var_r0_2 >= 0) {
            var_r4 = 1;
        }
    }
    temp_r1 = M2C_FIELD(temp_r5, void **, 0x24);
    if (temp_r1 != 0) {
        temp_r0_2 = M2C_FIELD(temp_r1, u16 *, 0x1C);
        if (var_r4 != 0) {
            var_r0_2 = temp_r0_2 & ~1;
        } else {
            var_r0_2 = temp_r0_2 | 1;
        }
        M2C_FIELD(temp_r1, u16 *, 0x1C) = (u16) var_r0_2;
        if (var_r4 != 0) {
            temp_r1_2                                                = M2C_FIELD(temp_r5, void **, 0x24);
            temp_r3                                                  = M2C_FIELD(temp_r5, s32 *, 0x30);
            temp_r2                                                  = M2C_FIELD(temp_r5, s32 *, 0x2C);
            M2C_FIELD(temp_r1_2, u8 *, 0x5F)                         = (u8) (M2C_FIELD(temp_r1_2, u8 *, 0x5F) & ~4);
            M2C_FIELD(temp_r1_2, s32 *, 0x40)                        = temp_r2;
            M2C_FIELD(temp_r1_2, s32 *, 0x44)                        = temp_r3;
            temp_r1_3                                                = M2C_FIELD(temp_r5, void **, 0x24);
            M2C_FIELD(temp_r1_3, s32 *, 0x68)                        = (s32) M2C_FIELD(temp_r5, s32 *, 0x70);
            M2C_FIELD(temp_r1_3, s32 *, 0x6C)                        = (s32) M2C_FIELD(temp_r5, s32 *, 0x74);
            M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x24), u8 *, 0x5C) = (u8) M2C_FIELD(temp_r5, u8 *, 0x7D);
            func_02058c58((s32) M2C_FIELD(temp_r5, void **, 0x24), (s32) M2C_FIELD(temp_r5, s8 *, 0x7E), temp_r2, temp_r3);
            M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x24), s8 *, 0x5E) = (s8) M2C_FIELD(temp_r5, s8 *, 0x7F);
            temp_r2_2                                                = M2C_FIELD(temp_r5, void **, 0x24);
            M2C_FIELD(temp_r2_2, u8 *, 0x5F) =
                (u8) ((M2C_FIELD(temp_r2_2, u8 *, 0x5F) & ~1) | (M2C_FIELD(temp_r5, u8 *, 0x80) & 1));
            temp_r2_3 = M2C_FIELD(temp_r5, void **, 0x24);
            var_r0_2  = (M2C_FIELD(temp_r2_3, u8 *, 0x5F) & ~2) | ((u32) (M2C_FIELD(temp_r5, u8 *, 0x81) << 0x1F) >> 0x1E);
            M2C_FIELD(temp_r2_3, u8 *, 0x5F) = (u8) var_r0_2;
        }
    }
    temp_r1_4 = M2C_FIELD(temp_r5, void **, 0x28);
    if (temp_r1_4 == 0) {
        return var_r0_2;
    }
    temp_r0_3 = M2C_FIELD(temp_r1_4, u16 *, 0x1C);
    if (var_r4 != 0) {
        var_r0 = temp_r0_3 & ~1;
    } else {
        var_r0 = temp_r0_3 | 1;
    }
    M2C_FIELD(temp_r1_4, u16 *, 0x1C) = var_r0;
    if (var_r4 == 0) {
        return (s32) var_r0;
    }
    temp_r1_5                                                = M2C_FIELD(temp_r5, void **, 0x28);
    temp_r3_2                                                = M2C_FIELD(temp_r5, s32 *, 0x30);
    temp_r2_4                                                = M2C_FIELD(temp_r5, s32 *, 0x2C);
    M2C_FIELD(temp_r1_5, u8 *, 0x5F)                         = (u8) (M2C_FIELD(temp_r1_5, u8 *, 0x5F) & ~4);
    M2C_FIELD(temp_r1_5, s32 *, 0x40)                        = temp_r2_4;
    M2C_FIELD(temp_r1_5, s32 *, 0x44)                        = temp_r3_2;
    temp_r1_6                                                = M2C_FIELD(temp_r5, void **, 0x28);
    M2C_FIELD(temp_r1_6, s32 *, 0x68)                        = (s32) M2C_FIELD(temp_r5, s32 *, 0x70);
    M2C_FIELD(temp_r1_6, s32 *, 0x6C)                        = (s32) M2C_FIELD(temp_r5, s32 *, 0x74);
    M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x28), u8 *, 0x5C) = (u8) M2C_FIELD(temp_r5, u8 *, 0x7D);
    func_02058c58((s32) M2C_FIELD(temp_r5, void **, 0x28), (s32) M2C_FIELD(temp_r5, s8 *, 0x7E), temp_r2_4, temp_r3_2);
    M2C_FIELD(M2C_FIELD(temp_r5, void **, 0x28), s8 *, 0x5E) = (s8) M2C_FIELD(temp_r5, s8 *, 0x7F);
    temp_r2_5                                                = M2C_FIELD(temp_r5, void **, 0x28);
    M2C_FIELD(temp_r2_5, u8 *, 0x5F) = (u8) ((M2C_FIELD(temp_r2_5, u8 *, 0x5F) & ~1) | (M2C_FIELD(temp_r5, u8 *, 0x80) & 1));
    temp_r2_6                        = M2C_FIELD(temp_r5, void **, 0x28);
    temp_r0 = (M2C_FIELD(temp_r2_6, u8 *, 0x5F) & ~2) | ((u32) (M2C_FIELD(temp_r5, u8 *, 0x81) << 0x1F) >> 0x1E);
    M2C_FIELD(temp_r2_6, u8 *, 0x5F) = temp_r0;
    return (s32) temp_r0;
}
