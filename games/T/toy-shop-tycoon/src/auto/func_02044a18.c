/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

void func_02025aa0();
void func_020269a0();
s32 func_020269d0();
void func_02025ab8();
extern s32 data_0207c72c;

void func_02044a18(void *arg0, s32 arg1, s32 arg2) {
    s32 tmp_4;
    s32 tmp_3;
    s32 tmp_2;
    s32 tmp_1;
    s32 tmp_0;
    s32 var_r3;
    s32 var_r3_2;

    func_02025aa0(data_0207c72c, arg1, arg2);
    func_020269a0(arg0 + 0x84, 0, 0);
    if (M2C_FIELD(arg0, u8 *, 0x25) != 0) {
        var_r3 = 3;
    } else {
        var_r3 = 2;
    }
    tmp_0 = ((s32) M2C_FIELD(arg0, s32 *, 0x50) >> 0xC);
    func_020269d0(arg0 + 0x84, tmp_0 + 0x80, 0x38, var_r3);
    if (M2C_FIELD(arg0, u8 *, 0x20) != 0) {
        var_r3_2 = 7;
    } else {
        var_r3_2 = 6;
    }
    tmp_1 = ((s32) M2C_FIELD(arg0, s32 *, 0x74) >> 0xC);
    func_020269d0(arg0 + 0x84, tmp_1 + 0x80, 0x60, var_r3_2);
    if (M2C_FIELD(arg0, u8 *, 0x2A) != 0) {
        tmp_2 = ((s32) M2C_FIELD(arg0, s32 *, 0x78) >> 0xC);
        func_020269d0(arg0 + 0x84, tmp_2 + 0x80, 0x60, 0xE);
    }
    if (M2C_FIELD(arg0, u8 *, 0x2B) != 0) {
        tmp_3 = ((s32) M2C_FIELD(arg0, s32 *, 0x78) >> 0xC);
        func_020269d0(arg0 + 0x84, tmp_3 + 0x80, 0x60, 0xF);
    }
    if (M2C_FIELD(arg0, u8 *, 0x2C) != 0) {
        tmp_4 = ((s32) M2C_FIELD(arg0, s32 *, 0x78) >> 0xC);
        func_020269d0(arg0 + 0x84, tmp_4 + 0x80, 0x60, 0x10);
    }
    func_02025ab8(data_0207c72c);
}
