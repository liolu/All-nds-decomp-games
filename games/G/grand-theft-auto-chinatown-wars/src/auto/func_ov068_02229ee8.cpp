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
struct VC4 {
    virtual void v();
};
struct VC5 {
    virtual void v();
};
extern "C" {
void func_ov068_02226458(...);
void func_ov068_0222a10c(...);
void func_ov068_0222777c(...);
s32 func_020a2488(...);
void func_020a267c(...);
void func_020a26f4(...);
void func_020a257c(...);
s32 func_020aa570(...);
s32 func_020a74d8(...);
void func_ov068_022277a4(...);
void func_02016c74(...);
void func_ov068_022277b0(...);
s32 func_ov068_022277d8(...);
void func_ov068_022277cc(...);
void func_02016c68(...);
void func_ov068_022277e4(...);
s32 func_ov068_022277f8(...);
void func_ov068_022277f0(...);
void func_ov068_02227800(...);
s32 func_ov068_02227808(...);
void func_020bde44(...);
void func_020bde74(...);
void func_020be378(...);
extern M2C_UNK data_021ebfe9;

void func_ov068_02229ee8(s8 *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    s32 var_r4_4;
    s8 *temp_r6_4;

    func_ov068_02226458(arg0 + 0x1F34);
    func_ov068_0222a10c(arg0 + 0x1F34);
    func_ov068_0222777c(arg0 + 0x1BC);
    if (func_020a2488(arg0 + 0xF64) != 0) {
        func_020a267c(arg0 + 0xF64, 0);
        func_020a26f4(arg0 + 0xF64);
        func_020a257c(arg0 + 0xF64);
    }
    if (func_020aa570(arg0 + 0x204C) != 0) {
        ((VC5 *) (((s8 *) arg0 + 0x204C)))->v();
    }
    if (func_020a74d8(arg0 + 0x7C) != 0) {
        ((VC4 *) (((s8 *) arg0 + 0x7C)))->v();
    }
    func_ov068_022277a4(sp20, arg0 + 0xA4);
    temp_r4 = (s32) (func_020a74d8(sp20));
    func_02016c74(sp20);
    if (temp_r4 != 0) {
        func_ov068_022277b0(arg0 + 0xA4);
    }
    if (func_020a74d8(arg0 + 0x1A8) != 0) {
        ((VC3 *) (((s8 *) arg0 + 0x1A8)))->v();
    }
    if (func_020a74d8(arg0 + 0x1B0) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x1B0)))->v();
    }
    func_ov068_022277a4(sp18, arg0 + 0xC8);
    temp_r4_2 = (s32) (func_020a74d8(sp18));
    func_02016c74(sp18);
    if (temp_r4_2 != 0) {
        func_ov068_022277b0(arg0 + 0xC8);
    }
    var_r4 = (s32) (0);
    do {
        func_ov068_022277cc(sp10, func_ov068_022277d8(arg0 + 0xF68, var_r4));
        temp_r6 = (s32) (func_020a74d8(sp10));
        func_02016c68(sp10);
        if (temp_r6 != 0) {
            func_ov068_022277e4(func_ov068_022277d8(arg0 + 0xF68, var_r4));
        }
        var_r4 += 1;
    } while (var_r4 < 5);
    var_r4_2 = (s32) (0);
    do {
        func_ov068_022277cc(sp8, func_ov068_022277d8(arg0 + 0x15D0, var_r4_2));
        temp_r6_2 = (s32) (func_020a74d8(sp8));
        func_02016c68(sp8);
        if (temp_r6_2 != 0) {
            func_ov068_022277e4(func_ov068_022277d8(arg0 + 0x15D0, var_r4_2));
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 5);
    var_r4_3 = (s32) (0);
    do {
        func_ov068_022277f0(sp0, func_ov068_022277f8(arg0 + 0x1C38, var_r4_3));
        temp_r6_3 = (s32) (func_020a74d8(sp0));
        func_02016c68(sp0);
        if (temp_r6_3 != 0) {
            func_ov068_022277f8(arg0 + 0x1C38, var_r4_3);
            func_ov068_02227800();
        }
        var_r4_3 += 1;
    } while (var_r4_3 < 4);
    var_r4_4  = (s32) (0);
    temp_r6_4 = (s8 *) (arg0 + 0x8C);
    do {
        if (func_020a74d8(func_ov068_02227808(temp_r6_4, var_r4_4)) != 0) {
            {
                s32 *obj = (s32 *) func_ov068_02227808(temp_r6_4, var_r4_4);
                ((VC1 *) (obj))->v();
            }
        }
        var_r4_4 += 1;
    } while (var_r4_4 < 2);
    if (func_020a74d8(arg0 + 0x64) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x64)))->v();
    }
    func_020bde44(&data_021ebfe9, 0x64, 0);
    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020be378(&data_021ebfe9, 0, 0, 0);
}
}
