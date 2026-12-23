#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v(s32, s32);
};
extern "C" {
M2C_UNK func_02006dec(...);
s32 _u32_div_f(...);
extern M2C_UNK data_0217c99c;

void func_02006d18(s8 *arg0, s8 *arg1, s32 *arg2) {
    s32 sp4[1];
    s32 sp0[1];

    func_02006dec(arg0, arg1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = (M2C_UNK *) (&data_0217c99c);
    M2C_FIELD(arg0, s32 *, 0x14)   = (s32) (0);
    (*(s32 *) sp4) = M2C_FIELD(arg1, s32 *, 8) + ((u32) (M2C_FIELD(arg1, s32 *, 0x14)) / (u32) (M2C_FIELD(arg1, s32 *, 0xC)));
    (*(s32 *) sp0) = M2C_FIELD(arg1, s32 *, 4) + ((u32) (M2C_FIELD(arg1, s32 *, 0x14)) % (u32) (M2C_FIELD(arg1, s32 *, 0xC)));
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (((VC0 *) (arg0))->v((s32) (sp0), (s32) (sp4)));
    M2C_FIELD(arg1, s32 *, 0x14) = (s32) ((s32) (M2C_FIELD(arg1, s32 *, 0x14) + *arg2));
}
}
