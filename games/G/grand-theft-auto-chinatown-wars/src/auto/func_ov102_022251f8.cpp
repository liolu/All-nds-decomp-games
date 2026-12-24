/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020abb00(...);
void func_020ab69c(...);
void func_ov102_02224dbc(...);
s32 func_ov102_022253c4(...);
void func_ov102_022252dc(...);
s32 func_020a74d8(...);
void func_020b8c48(...);
void func_ov102_022253cc(...);
void func_ov102_022254c8(...);
void func_020be32c(...);
void func_020c1214(...);
void func_020aeedc(...);
s32 func_020aa570(...);
void func_020a1664(...);
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov102_022251f8(s32 arg0) {
    s8 *here_0;
    s32 sp4[1];
    s32 var_r4;

    func_020af454(arg0);
    here_0  = (s8 *) sp4;
    *here_0 = 0;
    if (func_020abb00(here_0, 0x4A) != 0) {
        func_020ab69c(&data_021ebfe3);
    }
    func_ov102_02224dbc(arg0);
    var_r4 = (s32) (0);
    do {
        func_ov102_022252dc(func_ov102_022253c4(arg0 + 0x400, var_r4));
        var_r4 += 1;
    } while (var_r4 < 4);
    if (func_020a74d8(arg0 + 0x3C0) != 0) {
        func_020b8c48(arg0 + 0x3C0, 1);
        ((VC1 *) (((s8 *) arg0 + 0x3C0)))->v();
    }
    if (func_020a74d8(arg0 + 0x69C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x69C)))->v();
    }
    func_ov102_022253cc(arg0);
    func_ov102_022254c8(arg0);
    func_020be32c(&data_021ebfe9);
    func_020c1214(&data_021ebfe9, 0xC, 0x64, 0x64, 0);
    func_020c1214(&data_021ebfe9, 8, 0x64, 0x64, 0);
    func_020aeedc(&data_021ec67c, 1);
    if (func_020aa570(arg0 + 0x6A4) != 0) {
        func_020a1664(arg0 + 0x6A4, 0);
    }
}
}
