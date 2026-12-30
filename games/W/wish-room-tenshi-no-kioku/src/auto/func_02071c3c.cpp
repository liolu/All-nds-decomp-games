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
void func_0208a3ac(...);
s32 func_02071d38(...);
s32 func_02058af0(...);
void func_0206d4c8(...);
extern M2C_UNK data_02102044;

void func_02071c3c(s8 **arg0) {
    if ((((VC2 *) (arg0))->v() == 0x77) || (((VC1 *) (arg0))->v() == 0x76) || (((VC0 *) (arg0))->v() == 0x7B)) {
        func_0208a3ac(&data_02102044, 0);
        func_02058af0(func_02071d38(arg0), -1);
        return;
    }
    func_0206d4c8(arg0, 0);
}
}
