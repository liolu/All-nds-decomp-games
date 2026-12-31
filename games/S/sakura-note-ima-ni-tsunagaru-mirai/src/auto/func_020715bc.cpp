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
    virtual s32 v(s32, u32, u32);
};
extern "C" {
void func_020740cc(...);
void func_020715bc(s8 *arg0, s32 arg1, u32 arg2, u32 arg3) {
    s32 temp_r0;

    if (arg1 != 1) {
        return;
    }
    if ((arg3 > 0xA8U) && (arg2 > 0xE8U)) {
        if (M2C_FIELD(arg0, s32 *, 0xB0) == 0) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x88) = (s32) (4);
        func_020740cc(arg0, 0, M2C_FIELD(arg0, s32 *, 0xA0));
        return;
    }
    temp_r0 = ((VC0 *) arg0)->v(M2C_FIELD(arg0, s32 *, 0x60), arg2, arg3);
    if (temp_r0 == -1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = temp_r0;
    M2C_FIELD(arg0, s16 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x88) = 2;
    func_020740cc(arg0, 0, M2C_FIELD(arg0, s32 *, 0xA4));
}
}
