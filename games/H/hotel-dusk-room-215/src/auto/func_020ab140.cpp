#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void v();
};
extern "C" {
void func_020895f4(...);
s32 func_020ab140(s32 arg0) {
    func_020895f4(arg0 + 8);
    ((VC1 *) ((M2C_UNK *) arg0))->v();
    ((VC0 *) ((M2C_UNK *) arg0))->v();
    *(s32 *) 0x04000540 = 0;
    return (s32) (0x04000540);
}
}
