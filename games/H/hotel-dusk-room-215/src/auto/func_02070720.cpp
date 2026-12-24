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
    virtual void v();
};
extern "C" {
s32 func_02088f64(...);
s32 func_02088fac(...);
void func_02089074(...);
s32 func_020718bc(...);
void func_02057d3c(...);
void func_020895f4(...);
void func_02070720(s8 *arg0) {
    func_02088f64(arg0 + 0x33C, 0, 0, 0);
    func_02088fac(arg0 + 0x33C, 0, 0, 0xFF, 0xBF);
    func_02089074(arg0 + 0x33C, 0x3F000000, 0x40A00000);
    if (M2C_FIELD(arg0, u8 *, 0x33A) != 0) {
        func_02057d3c(func_020718bc(arg0), 0, 7);
        M2C_FIELD((s8 *) func_020718bc(arg0), s8 *, 0x132) = (s8) (1);
        ((VC0 *) (arg0))->v();
    }
    func_020895f4(arg0 + 0x33C);
}
}
