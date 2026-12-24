/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211f39c();
s32 func_0211f570();
void func_021438fc();
s32 func_021115a8();
s32 func_0211d274();
s32 func_02110b2c();
void func_02110fac();
void func_02111970();
void func_02110b64();
s32 func_0211f57c(s32 arg0, s32 *arg1, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;

    sp0 = 0;
    if (func_0211f39c(arg0, arg2, arg3) != 0) {
        return 5;
    }
    temp_r0 = func_0211f570();
    sp0     = temp_r0;
    if (temp_r0 != 0) {
        func_021438fc(temp_r0, 0, 0xA0);
        M2C_FIELD(sp0, s32 *, 0)    = arg2;
        M2C_FIELD(sp0, s16 *, 4)    = (s16) arg3;
        M2C_FIELD(sp0, s32 *, 8)    = arg0;
        M2C_FIELD(sp0, s32 *, 0x1C) = func_021115a8();
        M2C_FIELD(sp0, s32 *, 0x88) = (s32) M2C_FIELD(sp0, s32 *, 0x1C);
        M2C_FIELD(sp0, s16 *, 0x64) = 0;
        M2C_FIELD(sp0, s16 *, 0x66) = 0;
        if ((func_0211d274(sp0 + 0x44, M2C_FIELD(arg0, s32 *, 0x3C)) != 0) &&
            (func_0211d274(sp0 + 0x50, M2C_FIELD(arg0, s32 *, 0x38)) != 0)) {
            M2C_FIELD(sp0, s32 *, 0x5C) = func_02110b2c(0x10, 0x40, 0);
            if (M2C_FIELD(sp0, s32 *, 0x5C) != 0) {
                M2C_FIELD(sp0, s32 *, 0x60) = func_02110b2c(0x10, 0x40, 0);
                if (M2C_FIELD(sp0, s32 *, 0x60) != 0) {
                    M2C_FIELD(sp0, s32 *, 0x98) = func_02110b2c(4, 2, 0);
                    if (M2C_FIELD(sp0, s32 *, 0x98) != 0) {
                        M2C_FIELD(sp0, s32 *, 0x9C) = func_02110b2c(4, 2, 0);
                        if (M2C_FIELD(sp0, s32 *, 0x9C) != 0) {
                            func_02110fac(M2C_FIELD(arg0, s32 *, 0xC), (s32) &sp0);
                            temp_r0_2 = func_0211f39c(arg0, arg2, arg3);
                            *arg1     = temp_r0_2;
                            if (temp_r0_2 != 0) {
                                return 0;
                            }
                        }
                    }
                }
            }
        }
    }
    if (sp0 != 0) {
        func_02111970(M2C_FIELD(sp0, s32 *, 0x44));
        func_02111970(M2C_FIELD(sp0, s32 *, 0x50));
        temp_r0_3 = M2C_FIELD(sp0, s32 *, 0x5C);
        if (temp_r0_3 != 0) {
            func_02110b64(temp_r0_3);
        }
        temp_r0_4 = M2C_FIELD(sp0, s32 *, 0x60);
        if (temp_r0_4 != 0) {
            func_02110b64(temp_r0_4);
        }
        temp_r0_5 = M2C_FIELD(sp0, s32 *, 0x98);
        if (temp_r0_5 != 0) {
            func_02110b64(temp_r0_5);
        }
        temp_r0_6 = M2C_FIELD(sp0, s32 *, 0x9C);
        if (temp_r0_6 != 0) {
            func_02110b64(temp_r0_6);
        }
        func_02111970(sp0);
    }
    return 1;
}
