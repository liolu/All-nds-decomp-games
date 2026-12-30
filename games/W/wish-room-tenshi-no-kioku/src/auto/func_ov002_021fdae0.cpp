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
s32 func_020078ec(...);
M2C_UNK func_020078f8(...);
M2C_UNK func_02065160(...);
M2C_UNK func_020bcb7c(...);
M2C_UNK func_ov002_021fe9f8(...);
extern M2C_UNK data_020fdf08;

void func_ov002_021fdae0(s8 *arg0) {
    s32 sp0[16];

    if (M2C_FIELD(arg0, s32 *, 0x300) == 2) {
        if (func_020078ec(&data_020fdf08) == 1) {
            ((VC0 *) (arg0))->v();
        } else {
            func_020bcb7c(sp0);
            func_ov002_021fe9f8(arg0, sp0);
        }
        func_020078f8(&data_020fdf08);
        return;
    }
    func_02065160(arg0);
}
}
