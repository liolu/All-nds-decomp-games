/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
struct VC3 {
    virtual void v();
};
extern "C" {
void func_ov059_02222988(...);
void func_020ad988(...);
s32 func_020a1988(...);
void func_020a1a68(...);
void func_020a8454(...);
void func_020a8444(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
void func_020b7848(...);
s32 func_ov059_022248d8(...);
void func_02016c74(...);
void func_020a723c(...);
void func_ov059_022210b4(...);
s32 func_ov059_022229cc(...);
void func_020abc14(...);
s32 func_ov059_022248f8(...);
void func_02016c68(...);
void func_020acd88(...);
void func_020ad194(...);
void func_020a6b2c(...);
void func_020a7514(...);
void func_020a6bcc(...);
void func_020ace88(...);
s32 func_020b7774(...);
s32 func_ov059_022229d4(...);
void func_020ac2f0(...);
void func_020ad218(...);
void func_020ad208(...);
s32 func_020aa570(...);
void func_020a1664(...);
void func_020bde44(...);
void func_020bde74(...);
void func_020bf1c0(...);
void func_020bfa7c(...);
void func_020bf1e4(...);
void func_020bf1f8(...);
void func_020c1940(...);
void func_020a3b24(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov059_0222a100;

void func_ov059_02222748(s8 *arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r4;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r7_3;
    s32 temp_r7_4;
    s32 var_r4;

    func_ov059_02222988(&data_ov059_0222a100);
    func_020ad988(&data_021ec67c, 2, 0, 1, 1);
    func_020a1a68(func_020a1988(0), 1, 2);
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_020ad988(&data_021ec67c, 0, 0, 1, 1);
    if (func_020a74d8(arg0 + 0x7B4) != 0) {
        ((VC3 *) (((s8 *) arg0 + 0x7B4)))->v();
    }
    if (func_020a74d8(arg0 + 0x300) != 0) {
        func_020a72ac(arg0 + 0x300, 0);
    }
    func_020b7848(sp14, arg0 + 0x2E8);
    temp_r4 = (s32) (func_ov059_022248d8(arg0, sp14));
    func_02016c74(sp14);
    if (temp_r4 != 0) {
        func_020a723c(arg0 + 0x2E8, 1);
    }
    func_ov059_022210b4(arg0 + 0x310);
    func_ov059_022210b4(arg0 + 0x3CC);
    func_ov059_022210b4(arg0 + 0x488);
    var_r4 = (s32) (0);
    do {
        func_020abc14(spC, func_ov059_022229cc(arg0 + 0x2F0, var_r4));
        temp_r7 = (s32) (func_ov059_022248f8(arg0, spC));
        func_02016c68(spC);
        if (temp_r7 != 0) {
            func_020acd88(func_ov059_022229cc(arg0 + 0x2F0, var_r4));
            func_020ad194(func_ov059_022229cc(arg0 + 0x2F0, var_r4));
            func_020a6b2c(sp4, &data_021ec67c);
            func_020a7514(func_ov059_022229cc(arg0 + 0x2F0, var_r4), sp4);
            func_020a6bcc(sp4);
            func_020ace88(func_ov059_022229cc(arg0 + 0x2F0, var_r4), 0xD);
            temp_r7_2 = (s32) (func_ov059_022229cc(arg0 + 0x2F0, var_r4));
            func_020ac2f0(temp_r7_2, func_ov059_022229d4(func_020b7774(0x14, 0x23)));
            temp_r7_3 = (s32) (func_ov059_022229cc(arg0 + 0x2F0, var_r4));
            func_020ad218(temp_r7_3, func_020b7774(8, 0x16));
            temp_r7_4 = (s32) (func_ov059_022229cc(arg0 + 0x2F0, var_r4));
            func_020ad208(temp_r7_4, func_020b7774(0xF, 0x23));
            {
                s32 *obj = (s32 *) func_ov059_022229cc(arg0 + 0x2F0, var_r4);
                ((VC2 *) (obj))->v();
            }
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    if (func_020a74d8(arg0 + 0x2E8) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x2E8)))->v();
    }
    if (func_020aa570(arg0 + 0x548) != 0) {
        func_020a1664(arg0 + 0x548, 0);
        ((VC0 *) (((s8 *) arg0 + 0x548)))->v();
    }
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020bf1c0(&data_021ebfe9, 1, 1, 1, 1);
    func_020bfa7c(&data_021ebfe9, 1);
    func_020bf1e4(&data_021ebfe9, 1);
    func_020bf1f8(&data_021ebfe9, 1);
    func_020a1a68(func_020a1988(0), 0, 0);
    func_020c1940(&data_021ebfe9, 1);
    func_020a3b24(0, 0);
}
}
