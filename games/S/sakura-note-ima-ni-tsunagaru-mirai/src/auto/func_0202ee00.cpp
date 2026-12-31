#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v(s32, s32);
};
extern "C" {
s32 func_0202f084(...);
s32 func_0202f0f0(...);
void func_0202ee00(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s8 **temp_r0;

    if (arg1 == 0) {
        return;
    }
    if (func_0202f084(arg0, arg1) == 0) {
        return;
    }
    temp_r0 = (s8 **) ((s8 **) func_0202f0f0(arg0, arg1));
    ((VC0 *) (temp_r0))->v((s32) (arg3), (s32) (arg2));
}
}
