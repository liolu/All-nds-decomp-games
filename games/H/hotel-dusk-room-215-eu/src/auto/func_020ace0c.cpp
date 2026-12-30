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
void func_0208ae08(...);
s32 func_020ace0c(s32 arg0) {
    func_0208ae08(arg0 + 8);
    ((VC1 *) ((M2C_UNK *) arg0))->v();
    ((VC0 *) ((M2C_UNK *) arg0))->v();
    *(s32 *) 0x04000540 = 0;
    return (s32) (0x04000540);
}
}
