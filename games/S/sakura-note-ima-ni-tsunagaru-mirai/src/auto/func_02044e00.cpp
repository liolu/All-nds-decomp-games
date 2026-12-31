/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct VZ {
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
    virtual s32 v(u16, s32);
};

extern "C" {
s32 func_02044db4(s32 arg0, s32 arg1);

s32 func_02044e00(s32 arg0, s32 arg1, s32 arg2) {
    s32 r = func_02044db4(arg0, arg1);
    if (r != 1) {
        return r;
    }
    return ((VZ *) arg1)->v((u16) arg2, 0x1000);
}
}
