/* compiler: 2.0/sp1p5 -Cpp_exceptions off */
#include "m2c.h"
struct VC {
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
    virtual void v70(void *a);
    virtual void d29();
    virtual void d30();
    virtual void d31();
    virtual void d32();
    virtual void d33();
    virtual void d34();
    virtual void d35();
    virtual void v90(void *a, s32 b);
};
extern "C" {
s32 func_02059020(...);
s32 func_0205ad1c(s32 arg0, void *arg1, void *arg2) {
    *(s32 *) arg1 = 4;
    *(s16 *) ((u8 *) arg1 + 4) = (s16) func_02059020(arg2);
    ((VC *) arg2)->v70((u8 *) arg1 + 8);
    ((VC *) arg2)->v90((u8 *) arg1 + 0x14, 0);
    *(s32 *) ((u8 *) arg1 + 0x1C) = 0;
    *(s32 *) ((u8 *) arg1 + 0x20) = 0;
    return 0;
}
}
