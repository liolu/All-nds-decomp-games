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
extern M2C_UNK data_0209f7fc;
extern M2C_UNK data_020a115c;
extern M2C_UNK data_020a120c;

s32 func_02065c94(s32 arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = (s32) (func_0204e330(0x38));
    if (temp_r0 != 0) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = (M2C_UNK *) (&data_0209f7fc);
        M2C_FIELD(temp_r0, s32 *, 4)      = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 8)      = (s32) (0);
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = (M2C_UNK *) (&data_020a115c);
        M2C_FIELD(temp_r0, s8 *, 0xC)     = (s8) (1);
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = (M2C_UNK *) (&data_020a120c);
        M2C_FIELD(temp_r0, s32 *, 0x30)   = (s32) (0);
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
