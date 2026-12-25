/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual s32 v(s32);
};
extern "C" {
s32 func_0204e330(...);
void func_02062ee0(...);
extern M2C_UNK data_0209f788;
extern M2C_UNK data_0209f7fc;
extern M2C_UNK data_020a0258;
extern M2C_UNK data_020a0318;
extern M2C_UNK data_020a11b8;

s32 func_0205671c(s32 arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s8 *temp_r1;

    temp_r0 = (s32) (func_0204e330(0x150));
    if (temp_r0 != 0) {
        func_02062ee0(temp_r0);
        M2C_FIELD(temp_r0, M2C_UNK **, 0)     = (M2C_UNK *) (&data_020a0258);
        M2C_FIELD(temp_r0, M2C_UNK **, 0xE8)  = (M2C_UNK *) (&data_020a0318);
        M2C_FIELD(temp_r0, s32 *, 0x108)      = (s32) (0);
        M2C_FIELD(temp_r0, M2C_UNK **, 0x134) = (M2C_UNK *) (&data_0209f788);
        M2C_FIELD(temp_r0, M2C_UNK **, 0x138) = (M2C_UNK *) (&data_0209f7fc);
        temp_r1                               = (s8 *) (temp_r0 + 0x138);
        M2C_FIELD(temp_r1, s32 *, 4)          = (s32) (0);
        M2C_FIELD(temp_r1, s32 *, 8)          = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0x144)      = (s32) (0);
        M2C_FIELD(temp_r0, s8 **, 0x13C)      = (s8 *) (temp_r1);
        M2C_FIELD(temp_r0, s8 **, 0x140)      = (s8 *) (temp_r1);
        M2C_FIELD(temp_r0, M2C_UNK **, 0x134) = (M2C_UNK *) (&data_020a11b8);
        M2C_FIELD(temp_r0, s32 *, 0x10C)      = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0x110)      = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0x114)      = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0x11C)      = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0x120)      = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0x124)      = (s32) (0);
        M2C_FIELD(temp_r0, s16 *, 0x148)      = (s16) (0x1000);
        M2C_FIELD(temp_r0, s16 *, 0x14A)      = (s16) (0x1000);
        M2C_FIELD(temp_r0, s16 *, 0x14C)      = (s16) (0);
        M2C_FIELD(temp_r0, s16 *, 0x14E)      = (s16) (0);
    }
    if (temp_r0 == 0) {
        return (s32) (0);
    }
    if (((VC1 *) (temp_r0))->v((s32) (arg1)) != 0) {
        return (s32) (temp_r0);
    }
    if (temp_r0 != 0) {
        ((VC0 *) (temp_r0))->v();
    }
    return (s32) (0);
}
}
