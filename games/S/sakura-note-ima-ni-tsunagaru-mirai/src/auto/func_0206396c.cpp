/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Obj {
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
    virtual void v37(s32 *p);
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
    virtual s32 v51(s32 x);
};
extern "C" {
s32 func_0205a910(s32, s32);
s32 func_0205a8ac(s32, s32);
typedef struct { s32 x; s32 y; } Pair;
s32 func_02059878(s32, Pair);

s32 func_0206396c(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r6;
    s32 temp_r5;
    s32 temp_r0;
    Pair sp0;

    var_r6 = 0;
    temp_r0 = func_0205a910(arg0, arg1);
    if (((Obj *) arg0)->v51(temp_r0) == 0) {
        if (arg2 != 0) {
            *(s32 *) arg2 = 3;
        }
        return 1;
    }
    ((Obj *) arg0)->v37((s32 *) &sp0);
    temp_r5 = func_0205a8ac(arg0, temp_r0);
    if (temp_r5 < func_02059878(arg0, sp0)) {
        var_r6 = 1;
    }
    return var_r6;
}
}
