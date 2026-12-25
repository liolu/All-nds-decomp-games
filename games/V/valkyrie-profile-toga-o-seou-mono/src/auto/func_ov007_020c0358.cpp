/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v();
};
extern "C" {
s32 func_ov007_020c138c(...);
s32 func_ov007_020c13a4(...);
s32 func_ov007_020c0610(...);
s32 func_ov007_020c0628(...);
s32 func_ov007_020c0328(...);
void func_ov007_020c0658(...);
void func_ov007_020c061c(...);
extern M2C_UNK data_ov007_020cef38;
extern M2C_UNK data_ov007_020cef5c;

s32 func_ov007_020c0358(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r5;

    temp_r0 = (s32) (func_ov007_020c138c(0x14));
    if (temp_r0 != 0) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = (M2C_UNK *) (&data_ov007_020cef38);
        M2C_FIELD(temp_r0, s32 *, 4)      = (s32) (0);
        M2C_FIELD(temp_r0, s32 *, 8)      = (s32) (0);
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = (M2C_UNK *) (&data_ov007_020cef5c);
    }
    if (temp_r0 == 0) {
        return (s32) (0);
    }
    if (func_ov007_020c13a4(temp_r0, arg0) == 0) {
        if (temp_r0 != 0) {
            ((VC0 *) (temp_r0))->v();
        }
        return (s32) (0);
    }
    temp_r0_2 = (s32) (func_ov007_020c0610(0xD4));
    var_r5    = (s32) (temp_r0_2);
    if (var_r5 != 0) {
        var_r5 = (s32) (func_ov007_020c0628(temp_r0_2));
    }
    if (func_ov007_020c0328(var_r5, temp_r0, arg1) == 0) {
        if (var_r5 != 0) {
            func_ov007_020c0658(var_r5);
            func_ov007_020c061c(var_r5);
        }
        return (s32) (0);
    }
    return (s32) (var_r5);
}
}
