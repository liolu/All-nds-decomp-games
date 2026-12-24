/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_020c2ccc(...);
s32 func_020e6868(...);
void func_020e7a04(...);
void func_02037710(...);
extern M2C_UNK data_027e06f8;

s32 func_020e7cd4(s8 *arg0, s32 arg1) {
    s32 sp0[1];
    s32 var_r0;
    s32 var_r2;

    if (arg1 == 0) {
        if ((2 & M2C_FIELD(arg0, u8 *, 0x59)) == 2) {
            var_r2 = (s32) (1);
        } else {
            var_r2 = (s32) (0);
        }
        if (var_r2 != 0) {
            (*(s32 *) sp0) = M2C_FIELD(arg0, s32 *, 0x48);
            if (func_020c2ccc(
                    M2C_FIELD(*(s32 *) ((s8 *) &data_027e06f8 + (((u32) (M2C_FIELD(arg0, s32 *, 0x3D4) * 2) >> 0x1E) * 4)),
                              s32 *, 0xDE8),
                    (s32) (arg0 + 0x30), (s32) sp0) &
                2) {
                var_r2 = (s32) (1);
            } else {
                var_r2 = (s32) (0);
            }
        }
    } else {
        var_r2 = (s32) (1);
    }
    if ((((u32) (M2C_FIELD(arg0, s32 *, 0x3D4) << 0x11) >> 0x1F) == 0) && (M2C_FIELD(arg0, u8 *, 0x418) != 0) &&
        (var_r2 != 0) &&
        (((((VC1 *) (arg0))->v() - 0x34) != 0) || (((u32) (M2C_FIELD(arg0, s32 *, 0x44) << 0x1E) >> 0x1F) != 0))) {
        if ((u32) (((VC0 *) (arg0))->v() - 0x2A) <= 2U) {
            var_r0 = (s32) (1);
        } else {
            var_r0 = (s32) (0);
        }
        if ((var_r0 == 0) &&
            (func_020e6868((s32) arg0, *(s32 *) ((s8 *) &data_027e06f8 +
                                                 (((u32) (M2C_FIELD(arg0, s32 *, 0x3D4) * 2) >> 0x1E) * 4))) != 0)) {
            func_020e7a04((s32) arg0, 1);
            func_02037710(*(s32 *) ((s8 *) &data_027e06f8 + (((u32) (M2C_FIELD(arg0, s32 *, 0x3D4) * 2) >> 0x1E) * 4)),
                          (s32) arg0);
            return (s32) (1);
        }
    }
    return (s32) (0);
}
}
