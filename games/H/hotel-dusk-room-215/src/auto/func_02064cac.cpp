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
void func_0204da1c(...);
void func_0204dcec(...);
void func_02007910(...);
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020ff87c;

s32 func_02064cac(s8 *arg0) {
    s32 temp_r0;

    temp_r0 = (s32) (func_02007904(&data_020fda08));
    if ((temp_r0 != 0) && (temp_r0 == 1) && !(M2C_FIELD(arg0, s32 *, 8) & 1)) {
        ((VC0 *) (arg0))->v();
    }
    func_0204da1c(&data_020ff87c, 0);
    func_0204dcec(&data_020ff87c);
    func_02007910(&data_020fda08);
    return (s32) (temp_r0);
}
}
