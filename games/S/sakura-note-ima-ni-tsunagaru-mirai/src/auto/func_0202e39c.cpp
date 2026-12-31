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
void func_0202d954(...);
void func_0200dc40(...);
void func_02021d38(...);
void func_0200dcc4(...);
extern M2C_UNK data_020939f8;
extern M2C_UNK data_020b06d4;

s32 func_0202e39c(s32 arg0) {
    func_0202d954(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) (&data_020939f8);
    func_0200dc40(&data_020b06d4);
    func_02021d38(arg0 + 0x1C);
    func_0200dcc4(&data_020b06d4);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (0);
    ((VC0 *) (arg0))->v((s32) (1));
    return (s32) (arg0);
}
}
