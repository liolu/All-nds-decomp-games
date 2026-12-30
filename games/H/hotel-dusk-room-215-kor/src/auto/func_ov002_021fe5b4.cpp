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
    virtual void v();
};
extern "C" {
s32 func_020078dc(...);
M2C_UNK func_020078e8(...);
M2C_UNK func_02065874(...);
M2C_UNK func_020bd5b8(...);
M2C_UNK func_ov002_021ff4e4(...);
extern M2C_UNK data_020fde48;

void func_ov002_021fe5b4(s8 *arg0) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, s32 *, 0x300) == 2) {
        if (func_020078dc(&data_020fde48) == 1) {
            ((VC0 *) (arg0))->v();
        } else {
            func_020bd5b8(sp0);
            func_ov002_021ff4e4(arg0, sp0);
        }
        func_020078e8(&data_020fde48);
        return;
    }
    func_02065874(arg0);
}
}
