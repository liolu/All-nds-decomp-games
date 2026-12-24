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
    virtual void v();
};
extern "C" {
void func_02077ff0(s8 *arg0) {
    ((VC0 *) ((s8 *) (arg0) + 0x308))->v();
}
}
