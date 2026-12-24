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
struct VC2 {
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
void func_020b7d30(...);
void func_020b7cc0(...);
void func_020a6d30(...);
void func_020b8824(...);
s32 func_ov070_022261b4(...);
void func_020a6b2c(...);
void func_020a7514(...);
void func_020a6bcc(...);
void func_020b7848(...);
s32 func_ov070_022254e8(...);
void func_ov070_02225270(...);
void func_020aced0(...);
void func_02016c68(...);
void func_020ace88(...);
s32 func_ov070_02225338(...);
s32 func_020b7b34(...);
s32 func_020b8d60(...);
void func_ov070_02225658(...);
void func_020b79c4(...);
void func_020a6f74(...);
extern M2C_UNK data_021ebfe9;

s32 func_ov070_02225eb4(s8 *arg0, s32 arg1, s32 arg2) {
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r4_3;

    func_020bcfa0(sp48, &data_021ebfe9, arg0 + 0xC0, 0, M2C_FIELD(arg0, s32 *, 0xC8), 0);
    func_020b785c(arg0 + 0xAC, sp48);
    func_02016c74(sp48);
    if (func_020a74d8(arg0 + 0xAC) == 0) {
        return (s32) (0);
    }
    func_020b7d30(arg0 + 0xAC, 0x78);
    func_020b7cc0(arg0 + 0xAC, 0xFF);
    func_020a6d30(arg0 + 0xAC, arg1, 1, 1);
    func_020b8824(arg0 + 0xAC, M2C_FIELD(arg0, s32 *, 0xE0));
    if ((arg2 == -1) && (func_ov070_022261b4(arg0) != 0)) {
        func_020a6b2c(sp40, arg0 + 0xE4);
        func_020a7514(arg0 + 0xAC, sp40);
        func_020a6bcc(sp40);
    }
    func_020b7848(sp38, arg0 + 0xAC);
    temp_r4 = (s32) (func_ov070_022254e8(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0xC8), sp38, -1));
    func_02016c74(sp38);
    if (temp_r4 != 0) {
        func_ov070_02225270(sp30, arg0 + 0x1C);
        func_020aced0(sp30);
        func_02016c68(sp30);
        func_ov070_02225270(sp28, arg0 + 0x1C);
        func_020ace88(sp28, M2C_FIELD(arg0, s32 *, 0xEC));
        func_02016c68(sp28);
        ((VC2 *) ((s8 *) (arg0) + 0x1C))->v();
    }
    if (M2C_FIELD(arg0, u8 *, 0xB5) != 0) {
        func_020b7848(sp20, arg0 + 0xAC);
        temp_r4_2 = (s32) (func_ov070_02225338(arg0 + 0x64, M2C_FIELD(arg0, s32 *, 0xC8), sp20));
        func_02016c74(sp20);
        if (temp_r4_2 != 0) {
            func_ov070_02225270(sp18, arg0 + 0x64);
            func_020ace88(sp18, 0xD);
            func_02016c68(sp18);
            ((VC1 *) ((s8 *) (arg0) + 0x64))->v();
        }
    } else if (func_020b7b34(arg0 + 0xAC) > 0) {
        func_020b7848(sp10, arg0 + 0xAC);
        temp_r4_3 = (s32) (func_ov070_022254e8(arg0 + 0x64, M2C_FIELD(arg0, s32 *, 0xC8), sp10, -1));
        func_02016c74(sp10);
        if (temp_r4_3 != 0) {
            func_ov070_02225270(sp8, arg0 + 0x64);
            func_020ace88(sp8, 0xD);
            func_02016c68(sp8);
            ((VC0 *) ((s8 *) (arg0) + 0x64))->v();
        }
    }
    if ((func_020b8d60(arg0 + 0xC0) == 0) && (M2C_FIELD(arg0, u8 *, 0xB5) == 0)) {
        func_ov070_02225658(arg0 + 0x1C);
    }
    func_020b79c4(arg0 + 0xAC, 0x39);
    func_020a6f74(arg0 + 0xAC, 1);
    M2C_FIELD(arg0, s8 *, 0xB4) = (s8) (0);
    return (s32) (1);
}
}
