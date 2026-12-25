/* compiler: 2.0/sp2p2 -O2,p */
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
    virtual u32 v();
};
extern "C" {
void func_0204cd04(...);
void func_0204ffe4(s32 arg0, s8 *arg1) {
    s32 var_r3;
    u32 var_r0;
    s8 *temp_r2;

    if (arg1 == 0) {
        return;
    }
    M2C_FIELD(arg1, s32 *, 0xC)  = (s32) (arg0);
    var_r0                       = (u32) (((VC0 *) (arg1))->v());
    M2C_FIELD(arg1, u32 *, 0x10) = (u32) (var_r0);
    var_r3                       = (s32) (0);
    do {
        if (var_r0 & 1) {
            temp_r2                         = (s8 *) (arg0 + (var_r3 * 4));
            M2C_FIELD(temp_r2, s32 *, 0x44) = (s32) ((s32) (M2C_FIELD(temp_r2, s32 *, 0x44) + 1));
        }
        var_r3 += 1;
        var_r0 = (u32) (var_r0 >> 1);
    } while (var_r0 != 0);
    func_0204cd04(arg0, arg1);
}
}
