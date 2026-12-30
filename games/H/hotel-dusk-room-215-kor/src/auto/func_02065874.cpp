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
void func_0204e318(...);
void func_0204e5e8(...);
void func_020078e8(...);
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020ffcc0;

s32 func_02065874(s8 *arg0) {
    s32 temp_r0;

    temp_r0 = (s32) (func_020078dc(&data_020fde48));
    if ((temp_r0 != 0) && (temp_r0 == 1) && !(M2C_FIELD(arg0, s32 *, 8) & 1)) {
        ((VC0 *) (arg0))->v();
    }
    func_0204e318(&data_020ffcc0, 0);
    func_0204e5e8(&data_020ffcc0);
    func_020078e8(&data_020fde48);
    return (s32) (temp_r0);
}
}
