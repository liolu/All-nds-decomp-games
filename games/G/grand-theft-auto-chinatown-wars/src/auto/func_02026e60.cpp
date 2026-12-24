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
    virtual s32 v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
void func_020ed884(...);
void func_02026e60(s32 arg0, s8 **arg1) {
    s8 **var_r4;

    var_r4 = (s8 **) (arg1);
    if ((var_r4 == NULL) || ((u32) (((VC1 *) (var_r4))->v() - 0x29) > 0xCU)) {
        var_r4 = (s8 **) (NULL);
    }
    if ((var_r4 != NULL) && (((VC0 *) (var_r4))->v() != 0)) {
        func_020ed884((s32) var_r4);
    }
}
}
