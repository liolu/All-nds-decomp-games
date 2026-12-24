/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02004b54();                        /* extern */
s32 func_02005274();                                /* extern */
s32 func_020078ac(); /* extern */
M2C_UNK func_0200c408();               /* extern */
M2C_UNK func_0200c48c();                    /* extern */
s32 func_020b30c4();                       /* extern */
M2C_UNK func_ov112_02236a2c();           /* extern */
M2C_UNK func_ov112_02236f8c();                /* extern */
s32 func_ov112_02239a88();                    /* extern */
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_027e0118;

void func_ov112_02238934(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;

    if (M2C_FIELD(arg0, s32 *, 0x9B0) == 0) {
        M2C_FIELD(arg0, s32 *, 0x9B0) =
            func_020078ac(&data_027e0118, func_02004b54(func_02005274(), 2), 2, 0x8C, 0x1A, 0, 0x10, 0xF0, 0, 0, 0xFFFF, 0, 0);
        func_0200c48c(M2C_FIELD(arg0, s32 *, 0x9B0), 1);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xA00);
    if ((temp_r0 != 0) && (temp_r0 != 4) && (temp_r0 != 2) && (func_ov112_02239a88(arg0) == 0)) {
        func_ov112_02236a2c(arg0, 0);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xA00);
    if ((temp_r0_2 == 0) || (temp_r0_2 == 3) || ((u32) (temp_r0_2 - 9) <= 2U)) {
        M2C_FIELD(arg0, u8 *, 0xA5C) = 0U;
    }
    if ((M2C_FIELD(arg0, s32 *, 0xA00) == 2) ||
        ((func_020b30c4(&data_021ebff0) != 0) && (temp_r0_3 = M2C_FIELD(arg0, s32 *, 0xA00), (temp_r0_3 != 0xA)) &&
         (temp_r0_3 != 9) && (temp_r0_3 != 0xB) && (temp_r0_3 != 0x26))) {
        if (M2C_FIELD(arg0, u8 *, 0xA5C) == 0) {
            func_ov112_02236f8c(arg0);
        }
        M2C_FIELD(arg0, u8 *, 0xA5C) = 1U;
    }
    if (M2C_FIELD(arg0, u8 *, 0xA5C) == 0) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0xA44) < 0x8C) {
            M2C_FIELD(arg0, s32 *, 0xA44) += 0x10;
        }
    } else if ((s32) M2C_FIELD(arg0, s32 *, 0xA44) > 0) {
        M2C_FIELD(arg0, s32 *, 0xA44) -= 0x10;
    }
    func_0200c408(M2C_FIELD(arg0, s32 *, 0x9DC), M2C_FIELD(arg0, s32 *, 0xA44) + 0x8C, 0x1A);
    func_0200c408(M2C_FIELD(arg0, s32 *, 0x9B0), M2C_FIELD(arg0, s32 *, 0xA44) + 0x90, 0x1F);
    temp_r0_4 = M2C_FIELD(arg0, s32 *, 0x9C4);
    if (temp_r0_4 != 0) {
        func_0200c408(temp_r0_4, M2C_FIELD(arg0, s32 *, 0xA44) + 0x90, 0x41);
    }
    temp_r0_5 = M2C_FIELD(arg0, s32 *, 0x9C8);
    if (temp_r0_5 != 0) {
        func_0200c408(temp_r0_5, M2C_FIELD(arg0, s32 *, 0xA44) + M2C_FIELD(arg0, s32 *, 0xA60), 0x41);
    }
    temp_r0_6 = M2C_FIELD(arg0, s32 *, 0x9BC);
    if (temp_r0_6 != 0) {
        func_0200c408(temp_r0_6, M2C_FIELD(arg0, s32 *, 0xA44) + 0x90, 0x5F);
    }
    temp_r0_7 = M2C_FIELD(arg0, s32 *, 0x9C0);
    if (temp_r0_7 != 0) {
        func_0200c408(temp_r0_7, M2C_FIELD(arg0, s32 *, 0xA44) + M2C_FIELD(arg0, s32 *, 0xA64), 0x5F);
    }
}
