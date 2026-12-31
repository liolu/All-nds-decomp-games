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
extern M2C_UNK data_020942d8;

M2C_UNK **_ZN12Cls_0203e42cD1Ev(M2C_UNK **arg0) {
    *arg0 = &data_020942d8;
    ((VC0 *) (arg0))->v();
    return (M2C_UNK **) (arg0);
}
}
