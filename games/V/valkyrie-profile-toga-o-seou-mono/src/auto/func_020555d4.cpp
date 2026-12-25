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
extern M2C_UNK data_0209ff20;

s32 func_020555d4(s32 arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = (s32) (func_0204e330(0x114));
    if (temp_r0 != 0) {
        func_0205d680(temp_r0);
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = (M2C_UNK *) (&data_0209ff20);
        M2C_FIELD(temp_r0, s32 *, 0xE8)   = (s32) (0);
        M2C_FIELD(temp_r0, s8 *, 0xEC)    = (s8) (1);
        M2C_FIELD(temp_r0, s32 *, 0xF0)   = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0xF4)   = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0xF8)   = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0xFC)   = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0x100)  = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0x104)  = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0x108)  = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0x10C)  = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 0x110)  = (s32) (0);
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
