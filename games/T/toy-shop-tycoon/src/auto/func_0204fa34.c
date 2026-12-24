/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

void func_02025c68();
void func_02025b08();
void func_02025ad4();
void func_02073cfc();
void func_02025f94();
void func_02026130();
void func_02026174();
void func_02025b6c();
void func_02025d44();
void func_020267f8();
void func_02026cc4();
void func_020271a0();
s32 func_020270e8();
s32 func_02026cb8();
void func_02026bec();
void func_02026d08();
void func_02026c28();
void func_02026d30();
M2C_UNK func_020259f0();                         /* extern */
extern s32 data_0207c72c;
extern M2C_UNK data_020802c4;
extern M2C_UNK data_020802d8;
extern M2C_UNK data_020802ec;
extern M2C_UNK data_02080300;
extern M2C_UNK data_02080314;
extern M2C_UNK data_02080328;
extern M2C_UNK data_02080340;
extern M2C_UNK data_02080358;
extern M2C_UNK data_02080370;
extern s32 data_020818b8;

void func_0204fa34(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_r0;
    s32 var_r0_2;

    func_020259f0(data_0207c72c);
    if (M2C_FIELD(arg0, s32 *, 0xBE8) == 0) {
        func_02025c68(data_0207c72c, -0x10);
    }
    if (M2C_FIELD(arg0, s32 *, 0xBD4) == 2) {
        func_02025b08(data_0207c72c);
    } else {
        func_02025ad4(data_0207c72c);
    }
    func_02073cfc(data_020818b8);
    func_02025f94(data_0207c72c);
    func_02026130(data_0207c72c);
    func_02026174(data_0207c72c);
    func_02025b6c(data_0207c72c, 0);
    func_02025d44(data_0207c72c, 7, &data_020802c4, 1);
    func_020267f8(arg0 + 0xC5C, 2, &data_020802d8, &data_020802ec, &data_02080300, &data_02080314);
    func_020267f8(arg0 + 0xBF0, 1, &data_02080328, &data_02080340, &data_02080358, &data_02080370);
    temp_r5 = M2C_FIELD(arg0, s32 *, 0xD50);
    if ((temp_r5 != 0) && (temp_r5 != 0)) {
        func_02026cc4(temp_r5);
        func_020271a0(temp_r5);
    }
    M2C_FIELD(arg0, s32 *, 0xD50) = 0;
    var_r0                        = func_020270e8(0x5C);
    if (var_r0 != 0) {
        var_r0 = func_02026cb8(var_r0);
    }
    M2C_FIELD(arg0, s32 *, 0xD50) = var_r0;
    func_02026bec(arg0 + 0xBF0, M2C_FIELD(arg0, s32 *, 0xD50), 0);
    func_02026d08(M2C_FIELD(arg0, s32 *, 0xD50));
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0xD4C);
    if ((temp_r5_2 != 0) && (temp_r5_2 != 0)) {
        func_02026cc4(temp_r5_2);
        func_020271a0(temp_r5_2);
    }
    M2C_FIELD(arg0, s32 *, 0xD4C) = 0;
    var_r0_2                      = func_020270e8(0x5C);
    if (var_r0_2 != 0) {
        var_r0_2 = func_02026cb8(var_r0_2);
    }
    M2C_FIELD(arg0, s32 *, 0xD4C) = var_r0_2;
    func_02026bec(arg0 + 0xC5C, M2C_FIELD(arg0, s32 *, 0xD4C), 1);
    if (M2C_FIELD(arg0, u8 *, 0x18) != 0) {
        func_02026c28(arg0 + 0xC5C, M2C_FIELD(arg0, s32 *, 0xD4C), 1);
    } else {
        func_02026c28(arg0 + 0xC5C, M2C_FIELD(arg0, s32 *, 0xD4C), 2);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xD4C);
    if (temp_r0 != 0) {
        func_02026d30(temp_r0, 0x11000);
        func_02026d08(M2C_FIELD(arg0, s32 *, 0xD4C));
    }
    M2C_FIELD(arg0, s32 *, 0xBDC) = 0;
    if (M2C_FIELD(arg0, s32 *, 0xBE8) == 0) {
        func_02025c68(data_0207c72c, 0);
    }
}
