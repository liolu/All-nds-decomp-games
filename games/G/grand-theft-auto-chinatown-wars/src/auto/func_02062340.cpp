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
s32 func_02056074(...);
void func_02062340(s8 *arg0, s32 arg1) {
    s32 var_r1;
    s8 *temp_r0;

    var_r1 = (s32) (arg1);
    if (M2C_FIELD(arg0, u8 *, 0x52C) != 0) {
        var_r1 = (s32) (0);
    }
    if (var_r1 != 0) {
        ((VC3 *) ((s8 *) (arg0) + 0x3E4))->v((s32) (1));
        ((VC2 *) ((s8 *) (arg0) + 0x3E4))->v((s32) (0), (s32) (1));
        temp_r0                        = (s8 *) ((s8 *) func_02056074((s32) (arg0 + 0x3E4)));
        M2C_FIELD(temp_r0, u8 *, 0x12) = (u8) ((u8) (4 | (M2C_FIELD(temp_r0, u8 *, 0x12) & 3)));
        return;
    }
    ((VC1 *) ((s8 *) (arg0) + 0x3E4))->v((s32) (0));
    ((VC0 *) ((s8 *) (arg0) + 0x3E4))->v((s32) (1), (s32) (1));
}
}
