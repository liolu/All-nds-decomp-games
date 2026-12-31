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
    virtual void v(s32 *);
};
extern "C" {
s32 func_02060528(...);
void func_0205879c(...);
void func_02058f74(...);
void func_ov000_021c3648(s8 *arg0) {
    s32 sp1C[3];
    s32 temp_r0;
    s32 temp_r3;

    temp_r0 = func_02060528(arg0, -1, 0, 0xC2A, 0xC28, 0xC29, 0xC2C, 0, 1, 0x18, 0);
    if (temp_r0 == 0) {
        return;
    }
    ((VC0 *) (arg0))->v(sp1C);
    sp1C[0] += M2C_FIELD(arg0, s32 *, 0x988);
    temp_r3 = sp1C[1] + M2C_FIELD(arg0, s32 *, 0x98C);
    sp1C[1] = temp_r3;
    func_0205879c(temp_r0, sp1C, 0, temp_r3);
    func_02058f74(temp_r0, 0x2000, 0x2000);
}
}
