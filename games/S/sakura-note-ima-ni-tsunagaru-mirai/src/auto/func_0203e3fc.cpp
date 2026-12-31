#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void v();
};
extern "C" {
void _ZdlPv(...);
extern M2C_UNK data_020942d8;

M2C_UNK **func_0203e3fc(M2C_UNK **arg0) {
    *arg0 = &data_020942d8;
    ((VC0 *) (arg0))->v();
    _ZdlPv(arg0);
    return (M2C_UNK **) (arg0);
}
}
