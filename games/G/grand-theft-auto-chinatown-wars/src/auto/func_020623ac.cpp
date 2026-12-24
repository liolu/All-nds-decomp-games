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
    virtual void v(s32, s32);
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
    virtual void v(s32);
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
    virtual void v(s32, s32);
};
struct VC3 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void v(s32);
};
extern "C" {
M2C_UNK func_0200c3dc(...);
s8 *func_0205607c(...);
M2C_UNK func_020624b8(...);
extern M2C_UNK data_021e1a3c;

void func_020623ac(s8 *arg0, s8 arg1) {
    s8 var_r4;
    s8 *temp_r0;
    s8 *temp_r0_2;
    s8 *temp_r0_3;

    var_r4 = (s8) (arg1);
    if (((M2C_FIELD(&data_021e1a3c, s32 *, 8) == 0x10) || (M2C_FIELD(arg0, u8 *, 0xC09) != 0)) &&
        (M2C_FIELD(arg0, u8 *, 0xBF9) == 1)) {
        M2C_FIELD(arg0, u8 *, 0xC09) = (u8) (1U);
        var_r4                       = (s8) (0);
    }
    if (var_r4 != 0) {
        ((VC3 *) ((s8 *) (arg0) + 0x530))->v((s32) (1));
        ((VC2 *) ((s8 *) (arg0) + 0x530))->v((s32) (0), (s32) (1));
        if (func_0205607c(arg0 + 0x530) != NULL) {
            temp_r0                        = (s8 *) (func_0205607c(arg0 + 0x530));
            M2C_FIELD(temp_r0, u8 *, 0x12) = (u8) ((u8) (8 | (M2C_FIELD(temp_r0, u8 *, 0x12) & 3)));
            func_0200c3dc(func_0205607c(arg0 + 0x530), M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x90C), s32 *, 4) + 0x1F4);
        }
    } else {
        ((VC1 *) ((s8 *) (arg0) + 0x530))->v((s32) (0));
        ((VC0 *) ((s8 *) (arg0) + 0x530))->v((s32) (1), (s32) (1));
    }
    M2C_FIELD(arg0, s8 *, 0xC00) = (s8) (var_r4);
    if (func_0205607c(arg0 + 0x530) != NULL) {
        if (M2C_FIELD(arg0, s32 *, 0x5A0) == 1) {
            temp_r0_2                        = (s8 *) (func_0205607c(arg0 + 0x530));
            M2C_FIELD(temp_r0_2, u8 *, 0x12) = (u8) ((u8) (4 | (M2C_FIELD(temp_r0_2, u8 *, 0x12) & 3)));
        } else {
            temp_r0_3                        = (s8 *) (func_0205607c(arg0 + 0x530));
            M2C_FIELD(temp_r0_3, u8 *, 0x12) = (u8) ((u8) (8 | (M2C_FIELD(temp_r0_3, u8 *, 0x12) & 3)));
        }
    }
    func_020624b8(arg0, 0, 0);
}
}
