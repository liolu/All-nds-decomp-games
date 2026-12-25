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
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual s32 v(s32);
};
extern "C" {
s32 func_0204e330(...);
void func_02071c48(...);
extern M2C_UNK data_0209fbb4;
extern M2C_UNK data_020a8abc;
extern M2C_UNK data_020a8be8;

s32 func_020744e0(s32 arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = (s32) (func_0204e330(0x98));
    if (temp_r0 != 0) {
        func_02071c48(temp_r0);
        M2C_FIELD(temp_r0, M2C_UNK **, 0)    = (M2C_UNK *) (&data_020a8be8);
        M2C_FIELD(temp_r0, s32 *, 0x64)      = (s32) (0x1000);
        M2C_FIELD(temp_r0, s32 *, 0x68)      = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0x6C)      = (s32) (0);
        M2C_FIELD(temp_r0, s8 *, 0x75)       = (s8) (0);
        M2C_FIELD(temp_r0, s8 *, 0x76)       = (s8) (0);
        M2C_FIELD(temp_r0, s8 *, 0x77)       = (s8) (0);
        M2C_FIELD(temp_r0, s32 *, 0x78)      = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0x7C)      = (s32) (0);
        M2C_FIELD(temp_r0, M2C_UNK **, 0x80) = (M2C_UNK *) (&data_0209fbb4);
        M2C_FIELD(temp_r0, s32 *, 0x84)      = (s32) (0);
        M2C_FIELD(temp_r0, M2C_UNK **, 0x80) = (M2C_UNK *) (&data_020a8abc);
        M2C_FIELD(temp_r0, s32 *, 0x88)      = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0x8C)      = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0x90)      = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0x94)      = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0x34)      = (s32) (0x1000);
        M2C_FIELD(temp_r0, s32 *, 0x38)      = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0x3C)      = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0x40)      = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0x44)      = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0x48)      = (s32) (0x1000);
        M2C_FIELD(temp_r0, s32 *, 0x4C)      = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0x50)      = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0x54)      = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0x58)      = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0x5C)      = (s32) (0x1000);
        M2C_FIELD(temp_r0, s32 *, 0x60)      = (s32) (0);
        M2C_FIELD(temp_r0, s8 *, 0x70)       = (s8) (0);
        M2C_FIELD(temp_r0, s8 *, 0x71)       = (s8) (0);
        M2C_FIELD(temp_r0, s8 *, 0x72)       = (s8) (0);
        M2C_FIELD(temp_r0, s8 *, 0x73)       = (s8) (0);
        M2C_FIELD(temp_r0, s8 *, 0x74)       = (s8) (0);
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
