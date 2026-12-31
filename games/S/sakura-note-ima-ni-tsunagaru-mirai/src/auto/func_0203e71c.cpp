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
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void v(s32);
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void v();
};
extern "C" {
s32 func_0203ea5c(...);
void func_0203c048(...);
void func_0203ef50(...);
void func_0203ef88(...);
extern M2C_UNK data_021bc554;

void func_0203e71c(s32 arg0) {
    if (func_0203ea5c(arg0) == 1) {
        return;
    }
    func_0203c048(&data_021bc554, arg0 + 0x18);
    ((VC1 *) (arg0))->v();
    func_0203ef50(arg0, M2C_FIELD(arg0, s32 *, 0xE8));
    func_0203ef88(arg0, M2C_FIELD(arg0, s32 *, 0xEC));
    ((VC0 *) (arg0))->v((s32) (M2C_FIELD(arg0, s32 *, 0xF4)));
}
}
