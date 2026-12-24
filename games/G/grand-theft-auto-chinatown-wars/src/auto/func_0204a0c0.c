/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0204bfd4();
void func_020408b4();
void func_0204d8bc();
typedef struct {
    u32 _p : 11;
    u32 f : 4;
} BF_u32_11_4;
typedef struct {
    u32 _p : 19;
    u32 f : 1;
} BF_u32_19_1;

void func_0204a0c0(void *arg0) {
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 sp8;
    s32 sp4;
    s32 sp0;
    s32 *var_r5;
    s32 *var_r6;
    s32 *var_r6_2;
    s32 temp_r3_2;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_r0;
    s32 var_r1;
    s32 var_r2;
    s32 var_r3;
    u32 temp_r3;
    u8 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u8 *, 0x1D2);
    if (temp_r2 != 0xFF) {
        if (temp_r2 == 0) {
            func_0204bfd4((s32) arg0);
            return;
        }
        M2C_FIELD(arg0, u8 *, 0x1D2) = (u8) (temp_r2 - 1);
        return;
    }
    if ((M2C_FIELD(arg0, u8 *, 0x18A) != 0) && (M2C_FIELD(arg0, u8 *, 0x97) == 0)) {
        temp_r3 = ((BF_u32_11_4 *) ((s8 *) (arg0) + (0x1C4)))->f;
        if (temp_r3 != 0) {
            M2C_FIELD(arg0, s32 *, 0x1C4) =
                (s32) ((M2C_FIELD(arg0, s32 *, 0x1C4) & 0xFFFF87FF) | ((u32) ((temp_r3 - 1) << 0x1C) >> 0x11));
        }
        if ((((BF_u32_11_4 *) ((s8 *) (arg0) + (0x1C4)))->f) == 0) {
            temp_r5 = M2C_FIELD(arg0, s32 *, 0x68);
            var_r0  = 0;
            var_r1  = 0;
            var_r2  = 0;
            var_r3  = 0;
            sp14    = temp_r5;
            var_r6  = &sp14;
            if (temp_r5 <= 0) {
                sp8    = 0 - temp_r5;
                var_r6 = &sp8;
            }
            if ((s32) *var_r6 < 0x400) {
                temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x6C);
                var_r6_2  = &sp10;
                sp10      = temp_r5_2;
                if (temp_r5_2 <= 0) {
                    sp4      = 0 - temp_r5_2;
                    var_r6_2 = &sp4;
                }
                if ((s32) *var_r6_2 < 0x400) {
                    var_r3 = 1;
                }
            }
            if (var_r3 != 0) {
                temp_r3_2 = M2C_FIELD(arg0, s32 *, 0x70);
                var_r5    = &spC;
                spC       = temp_r3_2;
                if (temp_r3_2 <= 0) {
                    sp0    = 0 - temp_r3_2;
                    var_r5 = &sp0;
                }
                if ((s32) *var_r5 < 0x2000) {
                    var_r2 = 1;
                }
            }
            if ((var_r2 != 0) && ((((BF_u32_19_1 *) ((s8 *) (arg0) + (0x1C4)))->f) != 0)) {
                var_r1 = 1;
            }
            if ((var_r1 != 0) && (M2C_FIELD(arg0, u8 *, 0x1CD) == 0)) {
                var_r0 = 1;
            }
            if (var_r0 != 0) {
                func_020408b4((s32) arg0, 0);
                M2C_FIELD(arg0, s32 *, 0x1C4) = (s32) (0x3000 | (M2C_FIELD(arg0, s32 *, 0x1C4) & 0xFFFF87FF));
                func_0204d8bc((s32) arg0, 0);
            }
        }
    }
    M2C_FIELD(arg0, s32 *, 0x1C4) = (s32) (0xFFF7FFFF & M2C_FIELD(arg0, s32 *, 0x1C4));
}
