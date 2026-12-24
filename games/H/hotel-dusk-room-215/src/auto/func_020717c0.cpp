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
void func_0208a028(...);
s32 func_020718bc(...);
s32 func_02058670(...);
void func_0206d04c(...);
extern M2C_UNK data_02101b44;

void func_020717c0(s8 **arg0) {
    if ((((VC2 *) (arg0))->v() == 0x77) || (((VC1 *) (arg0))->v() == 0x76) || (((VC0 *) (arg0))->v() == 0x7B)) {
        func_0208a028(&data_02101b44, 0);
        func_02058670(func_020718bc(arg0), -1);
        return;
    }
    func_0206d04c(arg0, 0);
}
}
