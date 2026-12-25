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
void func_0205d680(...);
extern M2C_UNK data_0209ffcc;
extern M2C_UNK data_020a09e8;

s32 func_0205eb60(s32 arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = (s32) (func_0204e330(0x110));
    if (temp_r0 != 0) {
        func_0205d680(temp_r0);
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = (M2C_UNK *) (&data_0209ffcc);
        M2C_FIELD(temp_r0, s32 *, 0xF4)   = (s32) (0);
        M2C_FIELD(temp_r0, s16 *, 0xF8)   = (s16) (0);
        M2C_FIELD(temp_r0, s32 *, 0xE8)   = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0xEC)   = (s32) (0x1000);
        M2C_FIELD(temp_r0, s32 *, 0xF0)   = (s32) (0);
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = (M2C_UNK *) (&data_020a09e8);
        M2C_FIELD(temp_r0, s32 *, 0xFC)   = (s32) (-1);
        M2C_FIELD(temp_r0, s32 *, 0x100)  = (s32) (-1);
        M2C_FIELD(temp_r0, s16 *, 0xFA)   = (s16) (0x7FFF);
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
