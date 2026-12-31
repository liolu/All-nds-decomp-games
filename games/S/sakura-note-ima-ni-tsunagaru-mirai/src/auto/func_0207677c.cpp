/* compiler: 2.0/sp1p5 -Cpp_exceptions off */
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
    virtual s32 v(s32);
};
extern "C" {

s32 func_0207677c(s8 *arg0) {
    u32 st;

    st = M2C_FIELD(arg0, u32 *, 0x380);
    if (st <= 7) {
        switch (st) {
        case 1:
            return ((VC0 *) arg0)->v(1);
        case 2:
            M2C_FIELD(arg0, u32 *, 0x380) = 3U;
            break;
        case 3:
            M2C_FIELD(arg0, u32 *, 0x380) = 4U;
            break;
        case 4:
            M2C_FIELD(arg0, u32 *, 0x380) = 5U;
            break;
        case 0:
        case 5:
        case 6:
        case 7:
            break;
        }
    }
    return (s32) arg0;
}
}
