/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02025c68();
void func_02025cb8();
void func_02025c18();
s32 func_02026c50();
void func_020288cc();
M2C_UNK func_02027f10();                      /* extern */
extern s32 data_0207c72c;
extern void *data_0207c804;
extern void *data_0207c808;
extern M2C_UNK data_02081944;
extern M2C_UNK data_02081950;
extern M2C_UNK data_0208195c;
extern M2C_UNK data_02081968;
extern M2C_UNK data_020850fc;

s32 func_020742f4(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r2;
    s32 var_r4;
    u32 temp_r0_2;

    var_r4  = 8;
    temp_r2 = M2C_FIELD(arg0, s32 *, 0xC);
    if ((temp_r2 != 8) && (M2C_FIELD(arg0, s32 *, 8) == -0x10)) {
        var_r4 = temp_r2;
    }
    if (M2C_FIELD(arg0, u8 *, 4) != 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 8);
        if (temp_r1 > -0x10) {
            M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_r1 - 1);
        }
        func_02025c68(data_0207c72c, M2C_FIELD(arg0, s32 *, 8));
    } else if (M2C_FIELD(arg0, s32 *, 0xC) != 8) {
        temp_r1_2 = M2C_FIELD(arg0, s32 *, 8);
        if (temp_r1_2 > -0x10) {
            M2C_FIELD(arg0, s32 *, 8) = (s32) (temp_r1_2 - 1);
        }
        func_02025c68(data_0207c72c, M2C_FIELD(arg0, s32 *, 8));
    } else {
        temp_r0 = M2C_FIELD(arg0, s32 *, 8);
        if (temp_r0 < 0) {
            temp_r1_3                 = temp_r0 + 1;
            M2C_FIELD(arg0, s32 *, 8) = temp_r1_3;
            func_02025c68(data_0207c72c, temp_r1_3);
        }
    }
    M2C_FIELD(arg0, f32 *, 0x10) += (f32) arg1;
    if ((M2C_FIELD(data_0207c804, u8 *, 7) != 0) || (M2C_FIELD(arg0, f32 *, 0x10) >= 16384.0f)) {
        M2C_FIELD(arg0, f32 *, 0x10) = 0.0f;
        temp_r0_2                    = M2C_FIELD(arg0, u32 *, 0x18) + 1;
        M2C_FIELD(arg0, u32 *, 0x18) = temp_r0_2;
        switch (temp_r0_2) {
            default:
                break;
            case 2:
                if ((s32) M2C_FIELD(data_0207c808, s32 *, 8) >= 0xC350) {
                    func_02025cb8(data_0207c72c, 2, &data_02081944, 1, 1);
                } else {
                    func_02025cb8(data_0207c72c, 2, &data_02081950, 1, 1);
                }
                break;
            case 3:
                if ((s32) M2C_FIELD(data_0207c808, s32 *, 8) >= 0xC350) {
                    func_02025cb8(data_0207c72c, 2, &data_0208195c, 1, 1);
                } else {
                    func_02025cb8(data_0207c72c, 2, &data_02081968, 1, 1);
                }
                break;
            case 4:
                func_02025c18(data_0207c72c, 8);
                break;
            case 5:
                if ((s32) M2C_FIELD(data_0207c808, s32 *, 8) >= 0xC350) {
                    M2C_FIELD(arg0, s32 *, 0xC)                                    = 4;
                    M2C_FIELD(M2C_FIELD(&data_020850fc, void **, 0x10), s8 *, 0xC) = 1;
                    M2C_FIELD(arg0, u8 *, 4)                                       = 1U;
                } else {
                    func_02025c18(data_0207c72c, 0x18);
                    M2C_FIELD(arg0, u8 *, 0x14) = 1U;
                }
                break;
        }
    }
    M2C_FIELD(arg0, s8 *, 0x15) = 0;
    M2C_FIELD(arg0, s8 *, 0x16) = 0;
    if ((M2C_FIELD(data_0207c804, u8 *, 6) != 0) && (M2C_FIELD(arg0, u8 *, 0x14) != 0)) {
        if (func_02026c50(arg0 + 0x1C, (s32) M2C_FIELD(data_0207c804, u16 *, 8), (s32) M2C_FIELD(data_0207c804, u16 *, 0xA),
                          1) != 0) {
            M2C_FIELD(arg0, s8 *, 0x15) = 1;
            if (M2C_FIELD(data_0207c804, u8 *, 7) != 0) {
                M2C_FIELD(arg0, s32 *, 0xC)                               = 7;
                M2C_FIELD(M2C_FIELD(&data_020850fc, void **, 0), s8 *, 4) = 0;
                func_02027f10(data_0207c808);
                func_020288cc(data_0207c808);
                M2C_FIELD(arg0, u8 *, 4) = 1U;
            }
        }
        if (func_02026c50(arg0 + 0x1C, (s32) M2C_FIELD(data_0207c804, u16 *, 8), (s32) M2C_FIELD(data_0207c804, u16 *, 0xA),
                          3) != 0) {
            M2C_FIELD(arg0, s8 *, 0x16) = 1;
            if (M2C_FIELD(data_0207c804, u8 *, 7) != 0) {
                M2C_FIELD(arg0, s32 *, 0xC) = 4;
                M2C_FIELD(arg0, u8 *, 4)    = 1U;
            }
        }
    }
    return var_r4;
}
