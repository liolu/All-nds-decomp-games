#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void v();
};
extern "C" {
s32 func_0202f084(...);
s32 func_0202f0f0(...);
extern s32 data_020af55c;

void func_0202ee88(s32 arg0, s32 arg1) {
    s32 temp_r0;

    if (arg1 == 0) {
        return;
    }
    if (func_0202f084(arg0, arg1) == 0) {
        return;
    }
    temp_r0 = (s32) (func_0202f0f0(arg0, arg1));
    if (temp_r0 == 0) {
        return;
    }
    ((VC0 *) (temp_r0))->v();
    if ((M2C_FIELD(temp_r0, s32 *, 4) == 4) && (data_020af55c == 0)) {
        M2C_FIELD(arg0, s32 *, 0x150) = (s32) (0);
    }
}
}
