/* compiler: 2.0/sp1p5 */
#include "m2c.h"
struct VC3 {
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
    virtual void v(s32 *);
};
extern "C" {

s32 func_0202abf8(...);
s32 func_02040d20(...);
void func_0205881c(...);
void func_0202ae80(...);
extern M2C_UNK data_021c0570;

s32 func_0204c310(s32 arg0) {
    s32 sp0[3];
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r6;
    s32 var_r7;

    temp_r5 = func_0202abf8(arg0, 0);
    temp_r6 = func_0202abf8(arg0, 1);
    temp_r0 = func_02040d20(&data_021c0570, temp_r5);
    var_r7 = 0;
    func_0205881c(temp_r0, sp0);
    switch (temp_r6) {
    default:
        break;
    case 0:
        var_r7 = M2C_FIELD(sp0, s32 *, 0) >> 0xC;
        break;
    case 1:
        var_r7 = M2C_FIELD(sp0, s32 *, 4) >> 0xC;
        break;
    case 2:
        var_r7 = M2C_FIELD(sp0, s32 *, 0);
        break;
    case 3:
        var_r7 = M2C_FIELD(sp0, s32 *, 4);
        break;
    case 4:
        ((VC3 *) temp_r0)->v(sp0);
        var_r7 = M2C_FIELD(sp0, s32 *, 0) >> 0xC;
        break;
    case 5:
        ((VC3 *) temp_r0)->v(sp0);
        var_r7 = M2C_FIELD(sp0, s32 *, 4) >> 0xC;
        break;
    }
    func_0202ae80(arg0, var_r7);
    return 1;
}
}
