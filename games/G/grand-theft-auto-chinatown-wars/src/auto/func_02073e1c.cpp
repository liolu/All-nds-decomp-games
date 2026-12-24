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
    virtual void d9();
    virtual s32 v();
};
extern "C" {
s8 *func_02073e1c(s8 *arg0, s8 **arg1) {
    if (((VC0 *) (arg0))->v() != 0) {
        if (M2C_FIELD(arg0, s8 **, 0xC) == NULL) {
            return (s8 *) (NULL);
        }
        *arg1 = arg0;
        return (s8 *) (func_02073e1c(M2C_FIELD(arg0, s8 **, 0xC), arg1));
    }
    return (s8 *) (arg0);
}
}
