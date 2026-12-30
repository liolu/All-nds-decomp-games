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
s32 func_02007998(...);
M2C_UNK func_020079a4(...);
M2C_UNK func_02065b9c(...);
M2C_UNK func_020be934(...);
M2C_UNK func_ov002_02201f24(...);
extern M2C_UNK data_02100ee8;

void func_ov002_02200ff4(s8 *arg0) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, s32 *, 0x300) == 2) {
        if (func_02007998(&data_02100ee8) == 1) {
            ((VC0 *) (arg0))->v();
        } else {
            func_020be934(sp0);
            func_ov002_02201f24(arg0, sp0);
        }
        func_020079a4(&data_02100ee8);
        return;
    }
    func_02065b9c(arg0);
}
}
