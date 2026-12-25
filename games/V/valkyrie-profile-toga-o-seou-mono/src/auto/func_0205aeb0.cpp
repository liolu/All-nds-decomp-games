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
    virtual void v(s32, s32, s32);
};
extern "C" {
void func_0205aeb0(s8 *arg0) {
    ((VC0 *) (arg0))->v((s32) (0), (s32) (0x4000), (s32) (0x4000));
    M2C_FIELD(arg0, s32 *, 0x29C) = (s32) (0x1555);
    M2C_FIELD(arg0, s32 *, 0x2A0) = (s32) (0x1000);
    M2C_FIELD(arg0, s32 *, 0x2A4) = (s32) (0x1000);
    M2C_FIELD(arg0, s32 *, 0x2B0) = (s32) (0x1FFF);
    M2C_FIELD(arg0, s32 *, 0x2B4) = (s32) (0x1000);
    M2C_FIELD(arg0, s32 *, 0x2B8) = (s32) (0x190000);
    M2C_FIELD(arg0, s32 *, 0x2BC) = (s32) (0x100000);
    M2C_FIELD(arg0, s32 *, 0x2C0) = (s32) (0xC0000);
    M2C_FIELD(arg0, s32 *, 0x2C4) = (s32) (0x32000);
    M2C_FIELD(arg0, u8 *, 0x2D8)  = (u8) ((u8) (M2C_FIELD(arg0, u8 *, 0x2D8) & ~2));
    M2C_FIELD(arg0, s32 *, 0x2C8) = (s32) (0x80000);
    M2C_FIELD(arg0, u8 *, 0x2D8)  = (u8) ((u8) ((M2C_FIELD(arg0, u8 *, 0x2D8) | 4) & ~8));
}
}
