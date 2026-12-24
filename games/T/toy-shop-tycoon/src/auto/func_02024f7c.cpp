/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void v(s32, s32);
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual s32 v(s32);
};
extern "C" {
void func_02024f7c(s8 **arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = (s32) (((VC1 *) (arg0))->v((s32) (arg1)));
    if (temp_r0 != 0) {
        ((VC0 *) (arg0))->v((s32) (temp_r0), (s32) (arg2));
    }
}
}
