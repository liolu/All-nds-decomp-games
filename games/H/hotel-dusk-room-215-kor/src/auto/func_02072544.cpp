#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v();
};
struct VC2 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v();
};
extern "C" {
void func_0208ad44(...);
s32 func_02072640(...);
s32 func_02058fc8(...);
void func_0206dee4(...);
extern M2C_UNK data_02101f88;

void func_02072544(s8 **arg0) {
    if ((((VC2 *) (arg0))->v() == 0x77) || (((VC1 *) (arg0))->v() == 0x76) || (((VC0 *) (arg0))->v() == 0x7B)) {
        func_0208ad44(&data_02101f88, 0);
        func_02058fc8(func_02072640(arg0), -1);
        return;
    }
    func_0206dee4(arg0, 0);
}
}
