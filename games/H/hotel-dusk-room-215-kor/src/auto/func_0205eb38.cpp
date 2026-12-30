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
    virtual void v(s32);
};
extern "C" {
s32 func_020078dc(...);
void func_0204e318(...);
void func_0204e5e8(...);
void func_020078e8(...);
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020ffcc0;

void func_0205eb38(s8 *arg0) {
    s32 temp_r4;

    temp_r4 = (s32) (func_020078dc(&data_020fde48));
    func_0204e318(&data_020ffcc0, 0);
    func_0204e5e8(&data_020ffcc0);
    if (M2C_FIELD(arg0, s16 *, 0xC) == 6) {
        ((VC0 *) (arg0))->v((s32) (temp_r4));
    }
    func_020078e8(&data_020fde48);
}
}
