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
    virtual void d7();
    virtual void d8();
    virtual s32 v(s32);
};
extern "C" {
s8 *func_02073f30(s8 *arg0, s32 arg1) {
    s8 *temp_r0;

    if (((VC0 *) (arg0))->v((s32) (arg1)) == 0) {
        temp_r0 = (s8 *) (M2C_FIELD(arg0, s8 **, 0xC));
        if (temp_r0 != NULL) {
            return (s8 *) (func_02073f30(temp_r0, arg1));
        }
        return (s8 *) (NULL);
    }
    return (s8 *) (arg0);
}
}
