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
    virtual void v(s32);
};
extern "C" {
s32 func_0202d42c(...);
void func_02075e78(...);
extern M2C_UNK data_020a5174;

void func_0207b998(s8 *arg0, s32 arg1) {
    s32 sp0[1];
    s32 var_r0;

    if (M2C_FIELD(arg0, s32 *, 0x2F0) == 0) {
        switch (arg1) {
        case 1:
            var_r0 = 0x9BD;
            break;
        case 2:
            var_r0 = 0x9BD;
            break;
        case 3:
            var_r0 = 0x9BD;
            break;
        default:
            var_r0 = 0x9BD;
            break;
        }
        M2C_FIELD(arg0, s32 *, 0x2F0) = (s32) (func_0202d42c(var_r0, sp0));
        M2C_FIELD(arg0, u32 *, 0x2F4) = (*(s32 *) sp0) / 24U;
    }
    ((VC0 *) (arg0))->v((s32) (arg1));
    func_02075e78(arg0, (arg1 * 0xB0) + (s32) &data_020a5174);
}
}
