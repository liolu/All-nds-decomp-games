/* compiler: 2.0/sp2p2 */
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
    virtual void v();
};
extern "C" {
void func_0202ce80(...);
s32 func_0202cdf4(...);
s32 func_02035fb4(...);
s32 func_02036360(...);
extern M2C_UNK data_02099178;
extern M2C_UNK data_0209919c;
extern M2C_UNK data_020991b0;

s32 func_02036298(s32 arg0, s32 *arg1) {
    s32 temp_r0;
    s32 var_r4;

    *arg1 = 0;
    if (arg0 == 0) {
        func_0202ce80(0, &data_02099178);
        *arg1 = -2;
        return (s32) (0);
    }
    temp_r0 = (s32) (func_0202cdf4(0x238, arg0, &data_0209919c, 4));
    var_r4  = (s32) (temp_r0);
    if (var_r4 != 0) {
        var_r4 = (s32) (func_02035fb4(temp_r0));
    }
    if (var_r4 == 0) {
        func_0202ce80(0, &data_020991b0);
        *arg1 = -3;
        return (s32) (0);
    }
    if (func_02036360(var_r4, arg0) == 0) {
        *arg1 = -1;
        if (var_r4 != 0) {
            ((VC0 *) ((M2C_UNK *) var_r4))->v();
        }
        return (s32) (0);
    }
    return (s32) (var_r4);
}
}
