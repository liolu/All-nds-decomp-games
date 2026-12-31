/* compiler: 2.0/sp1p5 */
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
    virtual void d42();
    virtual void d43();
    virtual void d44();
    virtual void d45();
    virtual void d46();
    virtual void d47();
    virtual void d48();
    virtual void d49();
    virtual void d50();
    virtual void d51();
    virtual void v(s32, s32);
};
extern "C" {
s32 func_020597c4(...);
s32 func_0205a624(...);
s32 func_0205a94c(VC *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 r4;

    r4 = 0;
    switch (func_020597c4(arg0, arg1, arg2, arg3)) {
    case 0:
    case 1:
    case 5:
        break;
    case 2:
        r4 = 0xB;
        break;
    case 3:
        r4 = 0x9;
        break;
    case 4:
        r4 = 0x2;
        break;
    }
    r4 = func_0205a624(arg0, r4, arg1, 1, arg3);
    arg0->v(r4, arg2);
    return r4;
}
}
