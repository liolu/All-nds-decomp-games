/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov101_02224b1c(...);
void func_ov101_02227c34(...);
void func_01fff558(...);
void func_ov101_02228110(...);
void func_02002a58(...);
s32 func_ov101_0222738c(...);
void func_020b7848(...);
void func_ov101_02228304(...);
void func_02016c74(...);
void func_ov101_022265e0(...);
void func_ov101_02228334(...);
void func_ov101_0222835c(...);
void func_ov101_02228388(...);
void func_ov101_022283d4(...);
void func_ov101_0222843c(...);
void func_020a854c(...);
void func_020a8364(...);
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov101_0222c078;

void func_ov101_02227fc4(s32 arg0) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;
    s32 var_r4;

    func_ov101_02224b1c(arg0 + 0x460);
    func_ov101_02227c34(arg0 + 0x490, 6, 0xA, -1, -1);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov101_0222c078));
    func_ov101_02228110(arg0 + 0x490, sp30);
    func_02002a58(sp30);
    func_020b7848(sp28, func_ov101_0222738c(arg0 + 0x5C, 0) + 0x1C);
    func_020b7848(sp20, func_ov101_0222738c(arg0 + 0x5C, 1) + 0x1C);
    func_ov101_02228304(arg0 + 0x15E4, sp28, sp20);
    func_02016c74(sp20);
    func_02016c74(sp28);
    func_ov101_022265e0(arg0 + 0x15E4);
    func_020b7848(sp18, func_ov101_0222738c(arg0 + 0x5C, 0) + 0x1C);
    func_020b7848(sp10, func_ov101_0222738c(arg0 + 0x5C, 1) + 0x1C);
    func_ov101_02228334(arg0 + 0x18B8, sp18, sp10);
    func_02016c74(sp10);
    func_02016c74(sp18);
    func_ov101_0222835c(arg0 + 0x18B8);
    var_r4  = (s32) (0);
    temp_r5 = (s32) (arg0 + 0x5C);
    do {
        func_ov101_02228388(func_ov101_0222738c(temp_r5, var_r4), 1);
        func_ov101_022283d4(func_ov101_0222738c(temp_r5, var_r4), 0);
        func_ov101_0222843c(func_ov101_0222738c(temp_r5, var_r4));
        var_r4 += 1;
    } while (var_r4 < 2);
    func_020a854c(&data_021ec7a8, 0x4CA, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4D3, 0, 0xD2, 1, 1, 1, 1);
}
}
