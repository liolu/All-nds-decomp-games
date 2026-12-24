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
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
s32 func_020a74d8(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_02001ff8(...);
void func_020a7564(...);
void func_020a6f74(...);
void func_020b7848(...);
s32 func_ov107_02227524(...);
void func_ov107_02226c98(...);
void func_020ace88(...);
void func_02016c68(...);
void func_020abffc(...);
void func_020ac32c(...);
void func_ov107_02226b54(...);
void func_ov107_0222668c(...);
s32 func_ov107_0222a2a0(...);
void func_020af480(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov107_0222c518;

s32 func_ov107_02227330(s8 *arg0) {
    s32 sp68[3];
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

    func_020bcfa0(sp60, &data_021ebfe9, arg0 + 0x8C, 0, 1, 0);
    func_020b785c(arg0 + 0x84, sp60);
    func_02016c74(sp60);
    if (func_020a74d8(arg0 + 0x84) == 0) {
        return (s32) (0);
    }
    func_020a6d30(arg0 + 0x84, arg0 + 0x94, 1, 0);
    func_020b40d4(arg0 + 0x84, M2C_FIELD(arg0, s32 *, 0xA0));
    func_02001ff8(sp68, arg0 + 0xA4);
    func_020a7564(arg0 + 0x84, sp68);
    func_020a6f74(arg0 + 0x84, 1);
    func_020b7848(sp58, arg0 + 0x84);
    temp_r5 = (s32) (func_ov107_02227524(arg0 + 0x38, 0xB, sp58, 0));
    func_02016c74(sp58);
    if (temp_r5 != 0) {
        func_ov107_02226c98(sp50, arg0 + 0x38);
        func_020ace88(sp50, 0xD);
        func_02016c68(sp50);
        func_ov107_02226c98(sp48, arg0 + 0x38);
        func_020abffc(sp48, 8, -1, 0);
        func_02016c68(sp48);
        func_ov107_02226c98(sp40, arg0 + 0x38);
        func_020ac32c(sp40, 1, 0);
        func_02016c68(sp40);
        func_ov107_02226c98(sp38, arg0 + 0x38);
        func_020a6f74(sp38, 1);
        func_02016c68(sp38);
        func_ov107_02226c98(sp30, arg0 + 0x38);
        func_ov107_02226b54(sp30, 8);
        func_02016c68(sp30);
        func_ov107_0222668c(arg0 + 0x38, 5, 2);
        ((VC1 *) ((s8 *) (arg0) + 0x1C))->v();
    }
    if (func_ov107_0222a2a0() < 5) {
        func_020b7848(sp28, arg0 + 0x84);
        temp_r5_2 = (s32) (func_ov107_02227524(arg0 + 0x6C, 0xB, sp28, 1));
        func_02016c74(sp28);
        if (temp_r5_2 != 0) {
            func_ov107_02226c98(sp20, arg0 + 0x6C);
            func_020ace88(sp20, 0xD);
            func_02016c68(sp20);
            func_ov107_02226c98(sp18, arg0 + 0x6C);
            func_020abffc(sp18, 8, -1, 0);
            func_02016c68(sp18);
            func_ov107_02226c98(sp10, arg0 + 0x6C);
            func_020ac32c(sp10, 1, 0);
            func_02016c68(sp10);
            func_ov107_02226c98(sp8, arg0 + 0x6C);
            func_ov107_02226b54(sp8, 5);
            func_02016c68(sp8);
            func_ov107_0222668c(arg0 + 0x6C, 5, 2);
            ((VC0 *) ((s8 *) (arg0) + 0x50))->v();
        }
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov107_0222c518));
    return (s32) (1);
}
}
