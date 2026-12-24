/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02054648();
void func_ov169_022354b4();
void func_020088d4();
void func_ov169_02235478();
s32 func_01ff897c();
s64 func_01ff8a30();
void func_0200c4bc();
extern M2C_UNK data_02178a30;
extern s32 data_027e02cc;

void func_ov169_02234fd4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s64 temp_ret;

    func_02054648(arg0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x108);
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, u8 *, 0xA1) = (u8) (M2C_FIELD(arg0, u8 *, 0xA1) + 1);
        if (((u32) M2C_FIELD(arg0, u8 *, 0xA1) >= 0xFU) && (M2C_FIELD(arg0, s32 *, 0xA4) != 0)) {
            func_ov169_022354b4(arg0);
            func_020088d4(&data_02178a30, 1, 1);
            M2C_FIELD(arg0, s32 *, 0xA4)  = 0;
            M2C_FIELD(arg0, s32 *, 0x108) = 1;
        }
    } else if (temp_r0 == 2) {
        M2C_FIELD(arg0, u8 *, 0xA1) = (u8) (M2C_FIELD(arg0, u8 *, 0xA1) + 1);
        if ((u32) M2C_FIELD(arg0, u8 *, 0xA1) >= 0xFU) {
            M2C_FIELD(arg0, s32 *, 0x108) = 3;
            func_ov169_02235478(arg0);
        }
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x110), u8 *, 0xC) != 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x114);
        if (temp_r1 != 0) {
            temp_r0_2 = func_01ff897c((data_027e02cc - temp_r1) << 0xC, 0xF);
            temp_ret  = func_01ff8a30(temp_r0_2, 0x3C);
            func_0200c4bc((s32) M2C_FIELD(arg0, void **, 0x110), (s32) (temp_ret >> 0xC), 0);
            if (temp_r0_2 >= 0x1000) {
                M2C_FIELD(arg0, s32 *, 0x114) = (s32) data_027e02cc;
            }
        }
    }
}
