/* compiler: 2.0/sp1p6 -thumb */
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
    virtual void d17();
    virtual void d18();
    virtual void d19();
    virtual void d20();
    virtual void d21();
    virtual void d22();
    virtual void d23();
    virtual void d24();
    virtual void d25();
    virtual void d26();
    virtual void d27();
    virtual void d28();
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void v(s32);
};
extern "C" {
void func_020340a4(...);
void func_020c33d4(...);
void func_020347e0(...);
void func_020f9a4c(s8 *arg0, s8 *arg1) {
    M2C_FIELD(arg0, s32 *, 4) = (s32) (-1);
    M2C_FIELD(arg0, s32 *, 0) = (s32) (0);
    ((VC0 *) (arg1))->v((s32) (1));
    func_020340a4((s32) arg1, 0);
    func_020c33d4((s32) (arg1 + 0xDE8), (s32) arg1, 0, 1,  0xFFFF8000,  1,  1);
    M2C_FIELD(arg1, s8 *, 0xDED) = (s8) (0);
    func_020347e0((s32) arg1, 1, 0, 0);
    M2C_FIELD(arg0, s8 *, 0xD) = (s8) (0);
}
}
