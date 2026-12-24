/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020538f4();
void func_0200c408();
void func_020602a0();
void func_02011128();
extern M2C_UNK data_021818e4;

void func_ov148_02237dc4(s32 arg0, s32 arg1) {
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r1;
    u8 temp_r0_2;

    func_020538f4(arg0, arg1);
    if (M2C_FIELD(arg0, u8 *, 0x117) == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xA8);
    if ((temp_r0 == 3) && (M2C_FIELD(arg0, s32 *, 0xA4) == 1)) {
        func_0200c408(M2C_FIELD(arg0, s32 *, 0x1CC), 0x4B, 0x17D);
    } else if ((M2C_FIELD(arg0, s32 *, 0x1B0) != 0) && (temp_r0 == 3)) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0xDC) > -0x5000) {
            M2C_FIELD(arg0, s32 *, 0xDC) = -0x5000;
        }
        (*(s32 *) sp0)           = M2C_FIELD(arg0, s32 *, 0xD8);
        M2C_FIELD(sp0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 0xDC);
        func_020602a0(arg0 + 0xBC, (s32) sp0);
        temp_r1 = (s32) M2C_FIELD(arg0, s32 *, 0xDC) >> 0xC;
        if ((temp_r1 >= 0xF) || (temp_r1 <= -0xF)) {
            func_02011128((s32) &data_021818e4, 0x34C, 0x10);
        }
        M2C_FIELD(arg0, s32 *, 0xDC) = 0;
        M2C_FIELD(arg0, s32 *, 0xD8) = (s32) M2C_FIELD(arg0, s32 *, 0xDC);
    } else if ((temp_r0 == 1) && (M2C_FIELD(arg0, s32 *, 0xA4) == 0)) {
        M2C_FIELD(arg0, s8 *, 0x141) = 0xA;
    } else if ((temp_r0 == 2) && (M2C_FIELD(arg0, s32 *, 0xA4) == 1)) {
        temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x114);
        if (temp_r0_2 == 0) {
            func_0200c408(M2C_FIELD((arg0 + (temp_r0_2 * 4)), s32 *, 0x168), 0x69, 0x169);
            func_0200c408(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x114) * 4)), s32 *, 0x180), 0x69, 0x15F);
        } else {
            func_0200c408(M2C_FIELD((arg0 + (temp_r0_2 * 4)), s32 *, 0x168), 0x7F, 0x16D);
            func_0200c408(M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x114) * 4)), s32 *, 0x180), 0x7F, 0x163);
        }
        M2C_FIELD(arg0, u8 *, 0x114) = 0U;
    }
    M2C_FIELD(arg0, u8 *, 0x117) = 0U;
}
