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
    virtual void v(s32 *out);
};
extern "C" {
void func_0205881c(...);
s32 func_020591f8(...);
void func_0206d968(...);
extern M2C_UNK data_021c1a60;

void func_0205a7d4(s32 arg0, VC *arg1) {
    s32 spC[3];
    s32 sp0[3];

    func_0205881c(arg0, spC);
    arg1->v(sp0);
    func_0206d968(&data_021c1a60, func_020591f8(arg0), sp0[0] - spC[0], sp0[1] - spC[1]);
}
}
