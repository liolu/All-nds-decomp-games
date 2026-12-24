/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02054648();
void func_ov175_02235008();
s32 func_ov175_02235438();
void func_0200c420();
void func_ov175_02235eec();
s32 func_ov175_02235444();
void func_0200c408();
s32 func_02009a68();
void func_020a841c();
void func_020a83f8();
void func_02053820();
void func_02053600();
s32 func_02056074();
void func_020543e8();
void func_ov175_02235f10();
void func_ov175_02235e1c();
extern M2C_UNK data_0217212c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK func_ov175_02235e4c;

void func_ov175_02235b98(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r4;
    s32 var_r0;
    s32 var_r1;
    s32 var_r2;
    void *temp_r0_2;
    void *temp_r0_4;
    void *temp_r0_5;

    func_02054648(arg0);
    func_ov175_02235008(M2C_FIELD(arg0, s32 *, 0xC4));
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xA0);
    if (temp_r0 == 0) {
        if ((func_ov175_02235438(M2C_FIELD(arg0, s32 *, 0xC4)) != 0) && (M2C_FIELD(arg0, u8 *, 0xEC) == 0)) {
            func_0200c420(M2C_FIELD(arg0, s32 *, 0xD0), 0);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0xD4), 0);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0xC8), 0);
            func_0200c420(M2C_FIELD(arg0, s32 *, 0xCC), 0);
            func_ov175_02235eec(arg0);
            M2C_FIELD(arg0, u8 *, 0xEC) = 1U;
        }
        if (func_ov175_02235444(M2C_FIELD(arg0, s32 *, 0xC4)) != 0) {
            M2C_FIELD(arg0, s32 *, 0xA0) = 1;
        }
        if (M2C_FIELD(&data_0217212c, s32 *, 0x4C) == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            if (M2C_FIELD(arg0, u8 *, 0xB8) != 0) {
                temp_r0_2 = M2C_FIELD(arg0, void **, 0xAC);
                var_r1    = M2C_FIELD(temp_r0_2, s16 *, 0x18) - 5;
                var_r2    = M2C_FIELD(temp_r0_2, s16 *, 0x1A) + 5;
                if (var_r1 < 0x40) {
                    var_r1 = 0x80;
                }
                if ((s32) (var_r2 - 0x100) > 0x80) {
                    var_r2 = 0x140;
                }
                func_0200c408(temp_r0_2, var_r1, var_r2);
                func_0200c420((s32) M2C_FIELD(arg0, void **, 0xAC), 1);
                return;
            }
            M2C_FIELD(arg0, u32 *, 0xB0) = (u32) (M2C_FIELD(arg0, u32 *, 0xB0) + 1);
            if ((u32) M2C_FIELD(arg0, u32 *, 0xB0) <= 0x1EU) {
                return;
            }
            M2C_FIELD(arg0, u8 *, 0xB8)  = 1U;
            M2C_FIELD(arg0, u32 *, 0xB0) = 0U;
            return;
        }
        M2C_FIELD(arg0, u8 *, 0xB8) = 0U;
        func_0200c420((s32) M2C_FIELD(arg0, void **, 0xAC), 0);
        func_0200c408((s32) M2C_FIELD(arg0, void **, 0xAC), 0x80, 0x140);
        M2C_FIELD(arg0, u32 *, 0xB0) = 0U;
        return;
    } else if (temp_r0 == 1) {
        M2C_FIELD(arg0, s32 *, 0xE8) = (s32) (M2C_FIELD(arg0, s32 *, 0xE8) + 1);
        temp_r4                      = M2C_FIELD(arg0, s32 *, 0xE8) * 0xA;
        func_02009a68(M2C_FIELD(arg0, s32 *, 0xE0), temp_r4, 0);
        func_02009a68(M2C_FIELD(arg0, s32 *, 0xE4), 0 - temp_r4, 0);
        if (temp_r4 > 0x80) {
            func_020a841c(&data_021ec7a8);
            func_020a83f8(&data_021ec7a8, 0x169, 0, 0x3B9AC9FF, 1, 1, 0);
            func_02053820(M2C_FIELD(arg0, s32 *, 0xA8), 1, &func_ov175_02235e4c);
            temp_r0_3 = M2C_FIELD(arg0, s32 *, 0xA8);
            M2C_FIELD(*(M2C_UNK *) temp_r0_3, M2C_UNK(**)(s32, s32, s32), 0xC)(temp_r0_3, 0x8C, 0x43);
            func_02053600(M2C_FIELD(arg0, s32 *, 0xA8), 0x10, 0x10);
            temp_r0_4                        = (void *) func_02056074(M2C_FIELD(arg0, s32 *, 0xA8));
            M2C_FIELD(temp_r0_4, u8 *, 0x12) = (u8) (0x14 | (M2C_FIELD(temp_r0_4, u8 *, 0x12) & 3));
            func_0200c420(func_02056074(M2C_FIELD(arg0, s32 *, 0xA8)), 1);
            func_020543e8(arg0, M2C_FIELD(arg0, s32 *, 0xA8));
            M2C_FIELD(arg0, s32 *, 0xA0) = 2;
            M2C_FIELD(arg0, u32 *, 0xB0) = 0U;
            M2C_FIELD(arg0, s32 *, 0xE8) = 0;
            return;
        }
        return;
    } else if (temp_r0 == 2) {
        M2C_FIELD(arg0, u32 *, 0xB0) = (u32) (M2C_FIELD(arg0, u32 *, 0xB0) + 1);
        if ((u32) M2C_FIELD(arg0, u32 *, 0xB0) > 0x1EU) {
            M2C_FIELD(arg0, u32 *, 0xB0) = 0U;
            temp_r0_5                    = M2C_FIELD(arg0, void **, 0xDC);
            if (M2C_FIELD(temp_r0_5, u8 *, 0xC) != 0) {
                func_0200c420(temp_r0_5, 0);
                return;
            }
            func_ov175_02235f10(arg0);
            func_0200c420((s32) M2C_FIELD(arg0, void **, 0xDC), 1);
            return;
        }
    } else if (temp_r0 == 3) {
        func_ov175_02235e1c(arg0);
    }
}
