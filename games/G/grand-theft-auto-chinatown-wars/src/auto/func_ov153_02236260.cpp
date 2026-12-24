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
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void v();
};
extern "C" {
s32 func_02005174(...);
s32 func_02004b54(...);
s32 func_02056bc4(...);
s32 func_020b33f8(...);
void func_02057938(...);
void func_020543e8(...);
void func_02056cdc(...);
void func_02056e0c(...);
s32 func_020078ac(...);
void func_0200c48c(...);
extern M2C_UNK data_021e2360;
extern M2C_UNK data_021e25bc;
extern M2C_UNK data_021e273c;
extern M2C_UNK data_021e275c;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_027e0118;
extern M2C_UNK func_02069980;
extern M2C_UNK func_020699d8;
extern M2C_UNK func_02069a30;
extern M2C_UNK func_02069a88;
extern M2C_UNK func_ov153_0223b330;

void func_ov153_02236260(s32 arg0) {
    s32 var_r4;

    ((VC0 *) ((s8 *) (arg0) + 0x37C))->v();
    M2C_FIELD(arg0, s32 *, 0x454) = (s32) ((s32) (M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x90), s32 *, 4) + 0x168));
    if (M2C_FIELD(&data_021e25bc, s32 *, 0x74) != -1) {

    } else {
        func_02056bc4(arg0 + 0x37C, M2C_FIELD(arg0, s32 *, 0x484), 0x1B, (s32) &func_02069a30,
                      func_02004b54(func_02005174(), 0x11), &data_021e2360, 1);
        func_02056bc4(arg0 + 0x37C, M2C_FIELD(arg0, s32 *, 0x484), 0x1D, (s32) &func_02069a88,
                      func_02004b54(func_02005174(), 0x12), &data_021e2360, 1);
        func_02056bc4(arg0 + 0x37C, M2C_FIELD(arg0, s32 *, 0x484), 0x19, (s32) &func_02069980,
                      func_02004b54(func_02005174(), 0x15), &data_021e2360, 1);
        func_02056bc4(arg0 + 0x37C, M2C_FIELD(arg0, s32 *, 0x484), 0x1E, (s32) &func_020699d8,
                      func_02004b54(func_02005174(), 0x5B), &data_021e2360, 1);
        var_r4 = (s32) (0x52B);
        if (func_020b33f8((s32) &data_021ebff0) != 0) {
            var_r4 = (s32) (0x52A);
        }
        M2C_FIELD((s8 *) func_02056bc4(arg0 + 0x37C, M2C_FIELD(arg0, s32 *, 0x484), 0x21, (s32) &func_ov153_0223b330,
                                       func_02004b54(func_02005174(), var_r4 - 0x4C0), 0, 1),
                  s8 *, 0xE1)        = (s8) (1);
        M2C_FIELD(arg0, s8 *, 0x464) = (s8) (1);
        if ((M2C_FIELD(&data_021e273c, s32 *, 0x18) == 0xD) && (M2C_FIELD(&data_021e275c, u8 *, 4) == 2)) {
            func_02057938(arg0 + 0x37C, 2);
        }
        func_020543e8(arg0, arg0 + 0x37C);
        func_02056cdc(arg0 + 0x37C, 1);
        func_02056e0c(arg0 + 0x37C);
        M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (func_020078ac((s32) &data_027e0118, func_02004b54(func_02005174(), 0x13), 2, 0xA,
                                                            0x22, 3, 0x10, 0xF0, 1, 0, 0xFFFF, 0, 0));
        func_0200c48c(M2C_FIELD(arg0, s32 *, 0xA0), 1);
    }
    M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (func_020078ac((s32) &data_027e0118, func_02004b54(func_02005174(), 0x10), 2, 0,
                                                        0x114, 3, 0x10, 0x100, 1, 0, 0xFFFF, 0, 0));
    func_0200c48c(M2C_FIELD(arg0, s32 *, 0xA4), 1);
}
}
