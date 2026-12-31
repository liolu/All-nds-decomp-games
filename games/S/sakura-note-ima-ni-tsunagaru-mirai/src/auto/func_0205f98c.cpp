/* compiler: 2.0/sp1p5 */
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
    virtual void d52();
    virtual void d53();
    virtual void d54();
    virtual void d55();
    virtual void d56();
    virtual void d57();
    virtual void d58();
    virtual void d59();
    virtual void d60();
    virtual void d61();
    virtual void d62();
    virtual void d63();
    virtual void d64();
    virtual void d65();
    virtual void d66();
    virtual void d67();
    virtual void d68();
    virtual void d69();
    virtual void d70();
    virtual void d71();
    virtual void d72();
    virtual void d73();
    virtual void d74();
    virtual void d75();
    virtual void d76();
    virtual void d77();
    virtual void d78();
    virtual void d79();
    virtual void d80();
    virtual void d81();
    virtual void v(s32);
};
extern "C" {
s32 func_02008a40(void *a, void *b, void *c, s32 d);
s32 func_0205f8dc(void *a, s32 b, s32 c);
extern M2C_UNK data_020940d0;
extern M2C_UNK data_0209412c;

s32 func_0205f98c(void *arg0, s32 arg1, void *arg2) {
    void *obj;

    if (arg2 == 0) {
        obj = arg0;
    } else {
        obj = arg2;
    }
    if (obj != 0) {
        obj = (void *) func_02008a40(obj, &data_020940d0, &data_0209412c, -1);
    }
    if (func_0205f8dc(arg0, arg1, (s32) arg2) == 0) {
        ((VC0 *) obj)->v(2);
    } else {
        ((VC0 *) obj)->v(0);
    }
    return 0xA000;
}
}
