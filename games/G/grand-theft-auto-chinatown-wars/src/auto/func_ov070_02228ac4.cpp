/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void v();
};
extern "C" {
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
s32 func_020a74d8(...);
void func_020b7cc0(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020b7d30(...);
void func_020b7e8c(...);
void func_020b8824(...);
void func_020a6f74(...);
void func_ov070_02228df0(...);
void func_020b7848(...);
s32 func_ov070_02228e88(...);
void func_ov070_022274a0(...);
void func_020ace88(...);
void func_02016c68(...);
void func_020abffc(...);
void func_020ac32c(...);
void func_020a75ac(...);
s32 func_020b7774(...);
void func_ov070_02228f40(...);
void func_020ad218(...);
void func_020ad208(...);
void func_ov070_02227440(...);
extern M2C_UNK data_021ebfe9;

s32 func_ov070_02228ac4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 spA8[2];
    s32 spA0[2];
    s32 sp98[2];
    s32 sp90[2];
    s32 sp88[2];
    s32 sp80[2];
    s32 sp78[2];
    s32 sp70[2];
    s32 sp68[2];
    s32 sp60[2];
    s32 sp58[2];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020bcfa0(spA8, &data_021ebfe9, arg1, 0, 1, 0);
    func_020b785c(arg0 + 0x7C, spA8);
    func_02016c74(spA8);
    if (func_020a74d8(arg0 + 0x7C) == 0) {
        return (s32) (0);
    }
    func_020b7cc0(arg0 + 0x7C, 0xFF);
    func_020a6d30(arg0 + 0x7C, arg2, 1, 1);
    func_020b40d4(arg0 + 0x7C, arg3);
    func_020b7d30(arg0 + 0x7C, 0xF);
    func_020b7e8c(arg0 + 0x7C, 0x14);
    func_020b8824(arg0 + 0x7C, 7);
    func_020a6f74(arg0 + 0x7C, 1);
    func_ov070_02228df0(arg0);
    func_020b7848(spA0, arg0 + 0x7C);
    temp_r5 = (s32) (func_ov070_02228e88(arg0 + 0x38, 4, spA0, 0));
    func_02016c74(spA0);
    if (temp_r5 == 0) {

    } else {
        func_ov070_022274a0(sp98, arg0 + 0x38);
        func_020ace88(sp98, 0x11);
        func_02016c68(sp98);
        if (M2C_FIELD(arg0, u8 *, 0xAA) != 0) {
            func_ov070_022274a0(sp90, arg0 + 0x38);
            func_020ace88(sp90, 0xD);
            func_02016c68(sp90);
        }
        func_ov070_022274a0(sp88, arg0 + 0x38);
        func_020abffc(sp88, 8, -1, 0);
        func_02016c68(sp88);
        func_ov070_022274a0(sp80, arg0 + 0x38);
        func_020ac32c(sp80, 1, 0);
        func_02016c68(sp80);
        func_ov070_022274a0(sp78, arg0 + 0x38);
        func_020a6f74(sp78, 1);
        func_02016c68(sp78);
        func_ov070_022274a0(sp70, arg0 + 0x38);
        func_020a75ac(sp70, 0);
        func_02016c68(sp70);
        if (func_020b7774(0, 4) < 2) {
            func_ov070_022274a0(sp68, arg0 + 0x38);
            func_ov070_02228f40(sp68, 5);
            func_02016c68(sp68);
        }
        func_ov070_022274a0(sp60, arg0 + 0x38);
        func_020ad218(sp60, func_020b7774(0x14, 0x1E));
        func_02016c68(sp60);
        func_ov070_022274a0(sp58, arg0 + 0x38);
        func_020ad208(sp58, func_020b7774(0x26, 0x2A));
        func_02016c68(sp58);
        func_ov070_02227440(arg0 + 0x38, 5, 2);
        ((VC1 *) ((s8 *) (arg0) + 0x1C))->v();
    }
    func_020b7848(sp50, arg0 + 0x7C);
    temp_r5_2 = (s32) (func_ov070_02228e88(arg0 + 0x68, 4, sp50, 1));
    func_02016c74(sp50);
    if (temp_r5_2 == 0) {

    } else {
        func_ov070_022274a0(sp48, arg0 + 0x68);
        func_020ace88(sp48, 0x11);
        func_02016c68(sp48);
        if (M2C_FIELD(arg0, u8 *, 0xAA) != 0) {
            func_ov070_022274a0(sp40, arg0 + 0x68);
            func_020ace88(sp40, 0xD);
            func_02016c68(sp40);
        }
        func_ov070_022274a0(sp38, arg0 + 0x68);
        func_020abffc(sp38, 8, -1, 0);
        func_02016c68(sp38);
        func_ov070_022274a0(sp30, arg0 + 0x68);
        func_020ac32c(sp30, 1, 0);
        func_02016c68(sp30);
        func_ov070_022274a0(sp28, arg0 + 0x68);
        func_020a6f74(sp28, 1);
        func_02016c68(sp28);
        func_ov070_022274a0(sp20, arg0 + 0x68);
        func_020a75ac(sp20, 0);
        func_02016c68(sp20);
        if (func_020b7774(0, 4) < 2) {
            func_ov070_022274a0(sp18, arg0 + 0x68);
            func_ov070_02228f40(sp18, 5);
            func_02016c68(sp18);
        }
        func_ov070_022274a0(sp10, arg0 + 0x68);
        func_020ad218(sp10, func_020b7774(0x14, 0x1E));
        func_02016c68(sp10);
        func_ov070_022274a0(sp8, arg0 + 0x68);
        func_020ad208(sp8, func_020b7774(0x26, 0x2A));
        func_02016c68(sp8);
        func_ov070_02227440(arg0 + 0x68, 5, 2);
        ((VC0 *) ((s8 *) (arg0) + 0x4C))->v();
    }
    M2C_FIELD(arg0, s8 *, 0x8C) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0xA8) = (s8) (0);
    return (s32) (1);
}
}
