/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s32 v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s32 v();
};
extern "C" {
s32 func_02075284(s8 *arg0) {
    s8 **temp_r0;
    s8 **temp_r1;

    temp_r1 = (s8 **) (M2C_FIELD(arg0, s8 ***, 0));
    if (temp_r1 != NULL) {
        return (s32) (((VC1 *) (temp_r1))->v());
    }
    temp_r0 = (s8 **) (M2C_FIELD(arg0, s8 ***, 4));
    if (temp_r0 != NULL) {
        return (s32) (((VC0 *) (temp_r0))->v());
    }
    return (s32) (0);
}
}
