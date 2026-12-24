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
    virtual void v(s32);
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
    virtual void v(s32);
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
void func_ov156_02237ce4(...);
extern M2C_UNK data_021e273c;

void func_ov156_0223b348(s32 arg0, s32 arg1) {
    func_ov156_02237ce4(arg0, arg1);
    if (M2C_FIELD(&data_021e273c, s32 *, 0x18) == 7) {
        ((VC3 *) ((s8 *) (arg0) + 0x9AC))->v((s32) (0));
        ((VC2 *) ((s8 *) (arg0) + 0xA64))->v((s32) (0));
        return;
    }
    if (arg1 == (arg0 + 0xA0)) {
        ((VC1 *) ((s8 *) (arg0) + 0x9AC))->v((s32) (1));
        return;
    }
    ((VC0 *) ((s8 *) (arg0) + 0xA64))->v((s32) (1));
}
}
