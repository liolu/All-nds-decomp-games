/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_02025aa0();
void func_020269a0();
s32 func_020269d0();
void func_02025ab8();
extern s32 data_0207c72c;

void func_02044810(void *arg0, s32 arg1, s32 arg2) {
    s32 tmp_101;
    s32 tmp_100;
    s32 tmp_7;
    s32 tmp_6;
    s32 tmp_5;
    s32 tmp_4;
    s32 tmp_3;
    s32 tmp_2;
    s32 tmp_1;
    s32 tmp_0;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r3_4;
    s32 var_r3_5;
    s32 var_r3_6;

    func_02025aa0(data_0207c72c, arg1, arg2);
    func_020269a0(arg0 + 0x84, 0, 0);
    tmp_100 = (s32) M2C_FIELD(arg0, u8 *, 0x24);
    tmp_101 = ((s32) M2C_FIELD(arg0, s32 *, 0x44) >> 0xC) + 0x80;
    func_020269d0(arg0 + 0x84, tmp_101, 0x60, tmp_100);
    if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
        var_r3 = 7;
    } else {
        var_r3 = 6;
    }
    tmp_4 = ((s32) M2C_FIELD(arg0, s32 *, 0x74) >> 0xC);
    func_020269d0(arg0 + 0x84, tmp_4 + 0x80, 0x60, var_r3);
    if (M2C_FIELD(arg0, u8 *, 0x2A) != 0) {
        tmp_5 = ((s32) M2C_FIELD(arg0, s32 *, 0x78) >> 0xC);
        func_020269d0(arg0 + 0x84, tmp_5 + 0x80, 0x60, 0xE);
    } else {
        if (M2C_FIELD(arg0, u8 *, 0x21) != 0) {
            var_r3_2 = 9;
        } else {
            var_r3_2 = 8;
        }
        tmp_0 = ((s32) M2C_FIELD(arg0, s32 *, 0x78) >> 0xC);
        func_020269d0(arg0 + 0x84, tmp_0 + 0x80, 0x60, var_r3_2);
    }
    if (M2C_FIELD(arg0, u8 *, 0x2B) != 0) {
        tmp_6 = ((s32) M2C_FIELD(arg0, s32 *, 0x78) >> 0xC);
        func_020269d0(arg0 + 0x84, tmp_6 + 0x80, 0x60, 0xF);
    } else {
        if (M2C_FIELD(arg0, u8 *, 0x22) != 0) {
            var_r3_3 = 0xB;
        } else {
            var_r3_3 = 0xA;
        }
        tmp_2 = ((s32) M2C_FIELD(arg0, s32 *, 0x78) >> 0xC);
        func_020269d0(arg0 + 0x84, tmp_2 + 0x80, 0x60, var_r3_3);
    }
    if (M2C_FIELD(arg0, u8 *, 0x2C) != 0) {
        tmp_3 = ((s32) M2C_FIELD(arg0, s32 *, 0x78) >> 0xC);
        func_020269d0(arg0 + 0x84, tmp_3 + 0x80, 0x60, 0x10);
    } else {
        if (M2C_FIELD(arg0, u8 *, 0x23) != 0) {
            var_r3_4 = 0xD;
        } else {
            var_r3_4 = 0xC;
        }
        tmp_7 = ((s32) M2C_FIELD(arg0, s32 *, 0x78) >> 0xC);
        func_020269d0(arg0 + 0x84, tmp_7 + 0x80, 0x60, var_r3_4);
    }
    if (M2C_FIELD(arg0, u8 *, 0x3C) != 0) {
        func_020269d0(arg0 + 0x84, 0x80, 0x60, 0x11);
        if (M2C_FIELD(arg0, u8 *, 0x28) != 0) {
            var_r3_5 = 0x14;
        } else {
            var_r3_5 = 0x13;
        }
        func_020269d0(arg0 + 0x84, 0x80, 0x60, var_r3_5);
        if (M2C_FIELD(arg0, u8 *, 0x29) != 0) {
            var_r3_6 = 0x16;
        } else {
            var_r3_6 = 0x15;
        }
        func_020269d0(arg0 + 0x84, 0x80, 0x60, var_r3_6);
    }
    func_02025ab8(data_0207c72c);
}
