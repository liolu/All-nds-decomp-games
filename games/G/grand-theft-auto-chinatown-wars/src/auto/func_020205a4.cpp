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
    virtual void v(s32);
};
extern "C" {
void func_02020ce0(...);
void func_020205a4(s8 *arg0, s32 arg1, s8 *arg2) {
    M2C_FIELD(M2C_FIELD(arg2, s8 **, 0x10), s8 **, 0x14) = (s8 *) ((s8 *) M2C_FIELD(arg2, s8 **, 0x14));
    M2C_FIELD(M2C_FIELD(arg2, s8 **, 0x14), s8 **, 0x10) = (s8 *) ((s8 *) M2C_FIELD(arg2, s8 **, 0x10));
    M2C_FIELD(arg2, s8 **, 0x10)                         = (s8 *) (NULL);
    ((VC0 *) (arg2))->v((s32) (arg1));
    if (M2C_FIELD(arg2, u8 *, 0x18) != 0) {
        M2C_FIELD(arg0, u8 *, 8) -= 1;
        if (M2C_FIELD(arg0, u8 *, 8) == 0) {
            func_02020ce0((s32) arg0);
        }
    }
}
}
