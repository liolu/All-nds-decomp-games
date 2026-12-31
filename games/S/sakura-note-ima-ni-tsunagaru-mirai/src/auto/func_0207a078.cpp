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
    virtual void v(s32, s32, s32, s32);
};
struct VC1 {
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
    virtual void v(s32, s32, s32, s32);
};
extern "C" {
void func_02074af8(...);
void func_02074a20(...);
void func_02074a8c(...);
void func_02074ef8(...);
void func_0207490c(...);
void func_02074f64(...);
s32 func_0207a3bc(...);
s32 func_02073dc0(...);                             

void func_0207a078(s32 arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x20) == 0) {
        func_02074af8(arg0, 1, 0x105A, 0x1059, 0x105B, 0x105C, 5);
        ((VC1 *) (arg0))->v((s32) (1), (s32) (func_02073dc0(arg0)), (s32) (M2C_FIELD(arg0, s32 *, 0x60)), (s32) (0));
    } else {
        func_02074a20(arg0, 1, 0x105A, 0x1059, 0x105B, 0x105C, 0);
        func_02074a8c(arg0, 1, 0x105A, 0x1059, 0x105B, 0x105C, 4);
        func_02074af8(arg0, 1, 0x105A, 0x1059, 0x105B, 0x105C, 5);
        ((VC0 *) (arg0))->v((s32) (1), (s32) (func_02073dc0(arg0)), (s32) (M2C_FIELD(arg0, s32 *, 0x60)), (s32) (0));
    }
    func_02074ef8(arg0, 1, 0x1083, 0x1081, 0x1084, 0x1080, 6);
    func_0207490c(arg0, 0xF, 0xF4, 0x60);
    func_02074f64(arg0, 1, 0x1083, 0x1081, 0x1084, 0x1080, 2);
    func_0207490c(arg0, 0x10, 0xF4, func_0207a3bc(arg0, M2C_FIELD(arg0, s32 *, 0x5C)));
}
}
