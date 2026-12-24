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
s32 func_02007904(...);
void func_0204da1c(...);
void func_0204dcec(...);
void func_02007910(...);
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020ff87c;

void func_0205e0f8(s8 *arg0) {
    s32 temp_r4;

    temp_r4 = (s32) (func_02007904(&data_020fda08));
    func_0204da1c(&data_020ff87c, 0);
    func_0204dcec(&data_020ff87c);
    if (M2C_FIELD(arg0, s16 *, 0xC) == 6) {
        ((VC0 *) (arg0))->v((s32) (temp_r4));
    }
    func_02007910(&data_020fda08);
}
}
