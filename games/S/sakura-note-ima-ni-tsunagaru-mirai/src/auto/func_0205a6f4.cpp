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
    virtual void v(s32);
};
struct VC1 {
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
    virtual void v(s32);
};
extern "C" {
typedef struct {
    s32 w[3];
} Copy12;

s32 func_02059020(...);
s32 func_0200978c(...);
s32 func_0205a6f4(void *arg0, void *arg1, u32 arg2) {
    Copy12 sp24;
    Copy12 sp18;
    Copy12 spC;
    Copy12 sp0;
    s32 temp_r4;
    s32 var_r5;
    u16 temp_r3;
    s32 temp_r2;
    s32 temp_r0;
    s32 temp_r1;

    var_r5 = 0;
    temp_r4 = func_02059020(arg0);
    ((VC1 *) arg0)->v((s32) &sp24);
    ((VC0 *) arg1)->v((s32) &sp18);
    sp0 = sp18;
    spC = sp24;
    temp_r3 = (u16) (func_0200978c(sp0.w[1] - spC.w[1], sp0.w[0] - spC.w[0]) - 0x4000);
    temp_r2 = (s32) ((arg2 >> 1) * 0xB6);
    temp_r0 = temp_r4 - temp_r2;
    temp_r1 = temp_r4 + temp_r2;
    if (temp_r0 < 0) {
        if (((s32) temp_r3 > (s32) (temp_r0 + 0x10000)) || ((s32) temp_r3 < temp_r1)) {
            var_r5 = 1;
        }
    } else {
        if (((s32) temp_r3 > temp_r0) && ((s32) temp_r3 < temp_r1)) {
            var_r5 = 1;
        }
    }
    return var_r5;
}
}
