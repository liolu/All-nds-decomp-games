/* compiler: 2.0/sp2p2 */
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
    virtual void d9();
    virtual void d10();
    virtual void v();
};
extern "C" {
s32 func_0204e330(...);
s32 func_020525a0(...);
extern M2C_UNK data_0209fe7c;

s32 func_020553a0(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    if (arg1 == 0) {
        var_r4 = (s32) (func_0204e330(0xC));
        if (var_r4 != 0) {
            M2C_FIELD(var_r4, M2C_UNK **, 0) = (M2C_UNK *) (&data_0209fe7c);
            M2C_FIELD(var_r4, s32 *, 8)      = (s32) (0);
        }
        if (var_r4 != 0) {
            goto block_6;
        }
        goto block_8;
    }
    var_r4 = (s32) (arg1);
block_6:
    if (func_020525a0(arg0, var_r4, arg2) != 0) {
        return (s32) (var_r4);
    }
block_8:
    if ((arg1 == 0) && (var_r4 != 0)) {
        ((VC0 *) ((M2C_UNK *) var_r4))->v();
    }
    return (s32) (0);
}
}
