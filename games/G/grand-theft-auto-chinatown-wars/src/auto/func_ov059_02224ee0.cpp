/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020abcc4(...);
s32 func_020a74d8(...);
void func_02016c74(...);
void func_020b7848(...);
s32 func_020abe58(...);
void func_020bde44(...);
void func_020bde74(...);
void func_020bf1c0(...);
void func_020bfa7c(...);
void func_020bf1e4(...);
void func_020bf1f8(...);
void func_020a3818(...);
void func_ov059_02222540(...);
void func_020a1664(...);
void func_02001970(...);
void func_020a1694(...);
void func_020a17e8(...);
void func_020b89f4(...);
void func_020bcdb4(...);
void func_020abc28(...);
void func_02016c68(...);
void func_020abd84(...);
void func_020abdb8(...);
void func_020a2e2c(...);
void func_020c0570(...);
void func_020ad988(...);
s32 func_020a1988(...);
void func_020a1a68(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov059_02228ef8;
extern M2C_UNK data_ov059_02228f34;
extern M2C_UNK data_ov059_02228f64;
extern M2C_UNK data_ov059_02228f70;

void func_ov059_02224ee0(s8 *arg0) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r5;
    s32 var_r5;

    func_020abcc4(sp2C, &data_021ec67c);
    if (func_020a74d8(sp2C) == 0) {
        var_r5 = (s32) (1);
    } else {
        var_r5 = (s32) (0);
    }
    func_02016c74(sp2C);
    if ((var_r5 != 0) && (func_020a74d8(arg0 + 0x7B4) != 0)) {
        func_020b7848(sp24, arg0 + 0x7B4);
        func_020abe58(&data_021ec67c, sp24, 0, 0);
        func_02016c74(sp24);
    }
    if (func_020a74d8(arg0 + 0x7B4) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x7B4)))->v();
    }
    func_020bde44(&data_021ebfe9, 0, 0);
    func_020bde74(&data_021ebfe9, 0, 0);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_020bfa7c(&data_021ebfe9, 0);
    func_020bf1e4(&data_021ebfe9, 0);
    func_020bf1f8(&data_021ebfe9, 0);
    func_020a3818(sp4C, &data_ov059_02228f70);
    func_020a3818(sp58, &data_ov059_02228f64);
    func_ov059_02222540(arg0 + 0x548, sp58, sp4C);
    func_020a1664(arg0 + 0x548, 1);
    func_020a3818(sp40, &data_ov059_02228ef8);
    func_02001970(sp20, 0x32000);
    func_020a1694(arg0 + 0x308, sp40, sp20);
    func_020a17e8(arg0 + 0x308, 1, 1, 0, 0, 0);
    func_020abcc4(sp18, &data_021ec67c);
    temp_r5 = (s32) (func_020a74d8(sp18));
    func_02016c74(sp18);
    if (temp_r5 != 0) {
        func_020abcc4(sp10, &data_021ec67c);
        func_020b89f4(sp10);
        func_02016c74(sp10);
    }
    func_020bcdb4(sp8, &data_021ebfe9, 6, 8, 0);
    func_020abc28(arg0 + 0x300, sp8);
    func_02016c68(sp8);
    func_020a3818(sp34, &data_ov059_02228f34);
    func_020abd84(arg0 + 0x300, sp34, 1);
    func_020abdb8(arg0 + 0x300, 0xB4);
    func_020a2e2c(1, 0);
    func_020c0570(&data_021ebfe9);
    func_020ad988(&data_021ec67c, 0, 0, 1, 1);
    func_020a1a68(func_020a1988(0), 1, 2);
}
}
