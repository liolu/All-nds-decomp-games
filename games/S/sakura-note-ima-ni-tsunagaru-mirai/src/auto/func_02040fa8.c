/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_02024d70();
void func_0200dc40();
void func_0202ac68();
void func_01ffe810();
void _ZN6StringD1Ev();
s32 func_0202abf8();
s32 func_0202f6e4();
s32 func_01ffebd8();
void func_0202ae80();
void func_0200dcc4();
extern M2C_UNK data_02094eac;
extern M2C_UNK data_021c0648;
extern M2C_UNK data_021c0654;
extern M2C_UNK data_021c07d4;
extern M2C_UNK func_02040e28;

void *func_02040fa8(void *arg0, s32 arg1, s32 arg2, u32 arg3, u8 arg4) {
    u8 sp14[0x10];
    s32 temp_r0;
    u32 var_r6;
    void *temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02094eac;
    func_02024d70(arg0 + 4, 0x100, 0, 0, 0, 0, 0, 0, 0);
    func_0200dc40(&data_021c07d4);
    M2C_FIELD(arg0, s32 *, 0xB0) = arg1;
    func_0202ac68(&sp14, arg2, 0);
    func_01ffe810(&sp14, arg0 + 0x8C, -1);
    _ZN6StringD1Ev(&sp14);
    M2C_FIELD(arg0, u32 *, 0xB4) = arg3;
    var_r6 = 0;
    if (var_r6 < arg3) {
        do {
            temp_r0 = func_0202abf8(arg2, var_r6 + 1);
            temp_r1 = arg0 + (var_r6 * 4);
            var_r6 += 1;
            M2C_FIELD(temp_r1, s32 *, 0xB8) = temp_r0;
        } while (var_r6 < arg3);
    }
    M2C_FIELD(arg0, s32 *, 0x118) = 0;
    M2C_FIELD(arg0, s32 *, 0x124) = 3;
    M2C_FIELD(arg0, s32 *, 0x128) = 3;
    M2C_FIELD(arg0, s32 *, 0x120) = 0;
    M2C_FIELD(arg0, s32 *, 0x11C) = func_0202f6e4(&data_021c0654, &func_02040e28, arg0, 0x10);
    if ((arg4 != 0) && (M2C_FIELD(&data_021c0648, s32 *, 0x84) != 0)) {
        func_01ffebd8(M2C_FIELD(&data_021c0648, s32 *, 0x84));
    }
    func_0202ae80(arg2, M2C_FIELD(arg0, s32 *, 0x11C));
    func_0200dcc4(&data_021c07d4);
    return arg0;
}
