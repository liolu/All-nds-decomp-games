#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void v();
};
extern "C" {
s32 func_02054fb0(...);
s32 func_02051f40(...);
s32 func_0205376c(...);
s32 func_02052144(...);
extern M2C_UNK data_020ea544;
extern M2C_UNK data_020ea55c;

s32 func_02052060(s32 arg0, s32 *arg1) {
    s32 temp_r0;
    s32 var_r4;

    *arg1 = 0;
    if (arg0 == 0) {
        *arg1 = -2;
        return (s32) (0);
    }
    temp_r0 = (s32) (func_02054fb0(0x174, arg0, &data_020ea544, 4));
    var_r4  = (s32) (temp_r0);
    if (var_r4 != 0) {
        var_r4 = (s32) (func_02051f40(temp_r0));
    }
    if (var_r4 == 0) {
        *arg1 = -3;
        func_0205376c(0, &data_020ea55c, -3);
        return (s32) (0);
    }
    if (func_02052144(var_r4, arg0) == 0) {
        *arg1 = -1;
        if (var_r4 != 0) {
            ((VC0 *) ((M2C_UNK *) var_r4))->v();
        }
        return (s32) (0);
    }
    return (s32) (var_r4);
}
}
