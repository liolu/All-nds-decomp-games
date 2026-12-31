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
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual s32 v(s32, s32, s32, s32);
};
extern "C" {
void func_02074a20(...);
void func_02074a8c(...);
void func_02074af8(...);
s32 func_02073dc0(...);                             

s32 func_0207ba40(s32 arg0) {
    func_02074a20(arg0, 1, 0x1061, 0x105F, 0x1062, 0x1063, 0);
    func_02074a8c(arg0, 1, 0x1061, 0x105F, 0x1062, 0x1063, 2);
    func_02074af8(arg0, 1, 0x1061, 0x105F, 0x1062, 0x1063, 5);
    return (s32) (((VC0 *) (arg0))->v((s32) (1), (s32) (func_02073dc0(arg0)), (s32) (M2C_FIELD(arg0, s32 *, 0x60)), (s32) (-1)));
}
}
