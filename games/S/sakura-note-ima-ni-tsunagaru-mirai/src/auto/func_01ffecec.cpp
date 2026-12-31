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
    virtual void d9();
    virtual void v();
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
    virtual void d8();
    virtual void v();
};
extern "C" {
s32 func_0203c76c(...);
void func_01ffecec(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = (s32) (func_0203c76c(arg0, arg1));
    if (temp_r0 == 0) {
        return;
    }
    ((VC1 *) ((M2C_UNK *)temp_r0))->v();
    ((VC0 *) ((M2C_UNK *)temp_r0))->v();
}
}
