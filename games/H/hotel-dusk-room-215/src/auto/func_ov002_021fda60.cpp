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
s32 func_02007904(...);
M2C_UNK func_02007910(...);
M2C_UNK func_02064cac(...);
M2C_UNK func_020bc890(...);
M2C_UNK func_ov002_021fe978(...);
extern M2C_UNK data_020fda08;

void func_ov002_021fda60(s8 *arg0) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, s32 *, 0x300) == 2) {
        if (func_02007904(&data_020fda08) == 1) {
            ((VC0 *) (arg0))->v();
        } else {
            func_020bc890(sp0);
            func_ov002_021fe978(arg0, sp0);
        }
        func_02007910(&data_020fda08);
        return;
    }
    func_02064cac(arg0);
}
}
