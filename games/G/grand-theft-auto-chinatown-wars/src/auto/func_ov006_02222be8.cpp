/* compiler: 2.0/sp1p6 -thumb */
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
    virtual void v(s32);
};
extern "C" {
void func_020aabfc(...);
void func_0200c420(...);
void func_ov006_02222be8(s8 *arg0, s8 *arg1) {
    M2C_FIELD(arg0, s32 *, 0x3A8) = (s32) ((s32) M2C_FIELD(arg1, s32 *, 0x3A8));
    M2C_FIELD(arg0, s32 *, 0x3AC) = (s32) ((s32) M2C_FIELD(arg1, s32 *, 0x3AC));
    M2C_FIELD(arg0, s32 *, 0x3B0) = (s32) ((s32) M2C_FIELD(arg1, s32 *, 0x3B0));
    M2C_FIELD(arg0, s32 *, 0x3B8) = (s32) ((s32) M2C_FIELD(arg1, s32 *, 0x3B4));
    M2C_FIELD(arg0, s32 *, 0x3C0) = (s32) ((s32) M2C_FIELD(arg1, s32 *, 0x3BC));
    M2C_FIELD(arg0, s32 *, 0x3BC) = (s32) (-1);
    M2C_FIELD(arg0, s32 *, 0x3C4) = (s32) (-1);
    M2C_FIELD(arg0, s32 *, 0x3C8) = (s32) (-1);
    M2C_FIELD(arg0, s32 *, 0x3CC) = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0x44D)  = (s8) (0);
    func_020aabfc((s32) (arg0 + 0x448), 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x450), 0);
    ((VC0 *) (arg0))->v((s32) (1));
    M2C_FIELD(arg0, s8 *, 0x44C) = (s8) (0);
}
}
