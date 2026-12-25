/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Ent {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
};

extern "C" {
s32 func_0204e330(s32);
s32 func_020525a0(s32, s32, s32);
extern M2C_UNK data_0209fcac;

s32 func_02053c08(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    if (arg1 == 0) {
        var_r4 = func_0204e330(0x20);
        if (var_r4 != 0) {
            *(void **) var_r4 = (void *) &data_0209fcac;
        }
        if (var_r4 != 0) {
            goto block_6;
        }
        goto block_8;
    }
    var_r4 = arg1;
block_6:
    if (func_020525a0(arg0, var_r4, arg2) != 0) {
        M2C_FIELD(var_r4, s32 *, 8)    = (s32) M2C_FIELD(arg0, s32 *, 8);
        M2C_FIELD(var_r4, s32 *, 0xC)  = (s32) M2C_FIELD(arg0, s32 *, 0xC);
        M2C_FIELD(var_r4, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
        M2C_FIELD(var_r4, s32 *, 0x14) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
        M2C_FIELD(var_r4, s32 *, 0x18) = (s32) M2C_FIELD(arg0, s32 *, 0x18);
        M2C_FIELD(var_r4, s32 *, 0x1C) = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
        return var_r4;
    }
block_8:
    if ((arg1 == 0) && (var_r4 != 0)) {
        ((Ent *) var_r4)->v11();
    }
    return 0;
}
}
