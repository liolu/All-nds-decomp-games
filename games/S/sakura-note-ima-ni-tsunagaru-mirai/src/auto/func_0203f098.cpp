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
void _ZN12Cls_0203e42cD1Ev(...);
void _ZdlPv(...);
extern M2C_UNK data_02094348;

M2C_UNK **func_0203f098(M2C_UNK **arg0) {
    *arg0 = &data_02094348;
    ((VC0 *) (arg0))->v();
    _ZN12Cls_0203e42cD1Ev(arg0);
    _ZdlPv(arg0);
    return (M2C_UNK **) (arg0);
}
}
