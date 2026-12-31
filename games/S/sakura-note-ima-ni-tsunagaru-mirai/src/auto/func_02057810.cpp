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
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void d36();
    virtual void d37();
    virtual void d38();
    virtual void d39();
    virtual void d40();
    virtual void d41();
    virtual s32 v();
};
extern "C" {
void func_0205879c(...);
s32 func_020592cc(...);
void func_020591d4(...);
void func_02057bb4(...);
void func_02058524(...);
void func_0205834c(...);
void func_02057da4(...);
void func_02057810(s32 arg0, s8 *arg1) {
    func_0205879c(arg0, arg1 + 4, 0);
    func_020591d4(arg0, func_020592cc(arg0, (s32) (u16) M2C_FIELD(arg1, s32 *, 0x14)));
    M2C_FIELD(arg0, s16 *, 0x26C) = (s16) ((s16) M2C_FIELD(arg1, s32 *, 0x10));
    M2C_FIELD(arg0, u16 *, 0x2C) = (u16) ((u16) M2C_FIELD(arg1, u16 *, 0x1C));
    if (M2C_FIELD(arg1, u16 *, 0x1C) & 0x20) {
        func_02057bb4(arg0, 1);
    }
    func_02058524(arg0, arg0 + 0x30, ((VC0 *) (arg0))->v(), 0x1000);
    func_0205834c(arg0, arg0 + 0x30, arg1 + 4, 0);
    func_02057da4(arg0, M2C_FIELD(arg1, s32 *, 4), M2C_FIELD(arg1, s32 *, 8));
}
}
