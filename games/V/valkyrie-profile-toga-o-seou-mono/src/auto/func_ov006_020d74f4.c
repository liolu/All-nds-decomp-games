/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov006_020d7a74();
s32 func_02067800();
extern M2C_UNK data_020bd600;

void func_ov006_020d74f4(s32 arg0) {
    u32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 var_r5;
    s32 temp_r6;
    s32 temp_r1_3;
    s32 temp_r2;
    u8 temp_r0_2;
    s32 temp_r5;
    s32 temp_r6_2;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x1C);
    switch (temp_r0) {
        case 0:
            if (M2C_FIELD(arg0, u8 *, 0x48) != 0) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s8 *, 0x4A) = 1;
                temp_r1                                               = M2C_FIELD(arg0, void **, 0x24);
                M2C_FIELD(temp_r1, u8 *, 0x49) = (u8) M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x28) - 1)), u8 *, 0x34);
                M2C_FIELD(temp_r1, s8 *, 0x4C) = 1;
            }
            M2C_FIELD(arg0, u32 *, 0x1C) += 1;
            return;
        case 1:
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u8 *, 0x79) != 0) {
                return;
            }
            temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x28);
            var_r5    = temp_r1_2;
            if (M2C_FIELD(&data_020bd600, u16 *, 6) & 0x20) {
                var_r5 = temp_r1_2 - 1;
                if (var_r5 < 1) {
                    var_r5 = (s32) M2C_FIELD(arg0, u8 *, 0x3B);
                }
            } else if (M2C_FIELD(&data_020bd600, u16 *, 6) & 0x10) {
                var_r5 = temp_r1_2 + 1;
                if (var_r5 > (s32) M2C_FIELD(arg0, u8 *, 0x3B)) {
                    var_r5 = 1;
                }
            }
            if (var_r5 != temp_r1_2) {
                M2C_FIELD(arg0, s32 *, 0x28) = var_r5;
                temp_r6                      = M2C_FIELD(arg0, void **, 0x20);
                func_ov006_020d7a74(temp_r6, 3);
                temp_r1_3                       = var_r5 - 1;
                M2C_FIELD(temp_r6, s32 *, 0x60) = temp_r1_3;
                if (M2C_FIELD(arg0, u8 *, 0x48) != 0) {
                    temp_r2                        = M2C_FIELD(arg0, void **, 0x24);
                    M2C_FIELD(temp_r2, u8 *, 0x49) = (u8) M2C_FIELD((arg0 + temp_r1_3), u8 *, 0x34);
                    M2C_FIELD(temp_r2, s8 *, 0x4C) = 1;
                }
                func_02067800(3, 1);
                return;
            }
            if (M2C_FIELD(&data_020bd600, u16 *, 6) & 1) {
                if (M2C_FIELD((arg0 + (temp_r1_2 - 1)), u8 *, 0x3E) != 0) {
                    func_02067800(0, 1);
                    temp_r0_2                    = M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x28) - 1)), u8 *, 0x34);
                    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) temp_r0_2;
                    M2C_FIELD(arg0, s32 *, 0x30) = (s32) temp_r0_2;
                    if (M2C_FIELD(arg0, u8 *, 0x48) != 0) {
                        M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), u8 *, 0x4B) = 1U;
                    }
                    temp_r6_2 = M2C_FIELD(arg0, s32 *, 0x28) - 1;
                    temp_r5   = M2C_FIELD(arg0, void **, 0x20);
                    func_ov006_020d7a74(temp_r5, 4);
                    M2C_FIELD(temp_r5, s32 *, 0x60) = temp_r6_2;
                    M2C_FIELD(arg0, u32 *, 0x1C)    = 2U;
                    return;
                }
                func_02067800(2, 0);
                return;
            }
            if (!(M2C_FIELD(&data_020bd600, u16 *, 6) & 2)) {
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x2C) = -1;
            func_02067800(1, 0);
            if (M2C_FIELD(arg0, u8 *, 0x48) != 0) {
                M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), u8 *, 0x4B) = 1U;
            }
            M2C_FIELD(arg0, u32 *, 0x1C) = 3U;
            return;
        case 2:
            if ((M2C_FIELD(arg0, u8 *, 0x48) != 0) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), u8 *, 0x4B) != 0)) {
                return;
            }
            if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), u8 *, 0x79) != 0) {
                return;
            }
            M2C_FIELD(arg0, s8 *, 0x47)  = 1;
            M2C_FIELD(arg0, s32 *, 0x18) = 0;
            M2C_FIELD(arg0, u8 *, 0x14) |= 1;
            return;
        case 3:
            if ((M2C_FIELD(arg0, u8 *, 0x48) != 0) && (M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), u8 *, 0x4B) != 0)) {
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x18) = 2;
            M2C_FIELD(arg0, u32 *, 0x1C) = 0U;
            M2C_FIELD(arg0, u8 *, 0x14) &= ~1;
            return;
    }
}
