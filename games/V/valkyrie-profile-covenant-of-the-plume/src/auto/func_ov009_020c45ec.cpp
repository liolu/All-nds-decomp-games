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
    virtual void v(s32, s32, s32, s32);
};
extern "C" {
void func_ov009_020c45ec(s8 *arg0, s32 arg1) {
    s8 *temp_ip;

    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x1A4), s32 *, 0x64) = arg1;
    M2C_FIELD(M2C_FIELD(arg0, s8 **, 0x1A4), s16 *, 0x68) = (s16) (arg1 + 1);
    temp_ip                                               = M2C_FIELD(arg0, s8 **, 0x1A4);
    M2C_FIELD(temp_ip, s16 *, 0x58)                       = (s16) (arg1 + 0x1A);
    M2C_FIELD(temp_ip, s8 *, 0x5A)                        = 1;
    if ((s32) M2C_FIELD(M2C_FIELD((arg0 + (arg1 * 4)), s8 **, 0x128), s32 *, 0x44) < 0x60000) {
        ((VC0 *) (M2C_FIELD(arg0, s8 **, 0x1A4)))->v(0, 0xE, 0x20, 0xA);
    } else {
        ((VC0 *) (M2C_FIELD(arg0, s8 **, 0x1A4)))->v(0, 0, 0x20, 0xA);
    }
}
}
