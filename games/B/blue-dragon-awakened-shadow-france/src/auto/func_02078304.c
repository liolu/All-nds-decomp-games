#include "m2c.h"

s32 func_0207803c();       /* extern */
s32 func_020786bc();                                /* extern */
s32 func_0207d4a4();                         /* extern */
s32 func_ov000_021bb140();                          /* extern */
s32 func_ov000_021bb1cc();              /* extern */
s32 func_ov000_021bb248();                       /* extern */
s32 func_ov000_021bb294();                  /* extern */
s32 func_ov000_021bb2a4();             /* extern */
s32 func_ov000_021bb2d0();                  /* extern */

s32 func_02078304(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 var_r4;

    if (func_020786bc() == 0) {
        return 0;
    }
    var_r4 = func_0207d4a4(0xA8);
    if (var_r4 != 0) {
        var_r4 = func_ov000_021bb140();
    }
    if (var_r4 == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = var_r4;
    M2C_FIELD(arg0, s32 *, 0x18) = 3;
    if (func_ov000_021bb1cc(var_r4, arg1) == 0) {
        return 0;
    }
    if ((arg2 > 0) && (func_ov000_021bb2d0(var_r4, arg2) == 0)) {
        return 0;
    }
    if (arg3 != 0) {
        if (func_0207803c(arg0, arg3, arg4, 0) == 0) {
            return 0;
        }
        return func_ov000_021bb2a4(var_r4, M2C_FIELD(arg0, s32 *, 0xC), arg3);
    }
    if (func_0207803c(arg0, func_ov000_021bb248(var_r4), arg4, 0) == 0) {
        return 0;
    }
    return func_ov000_021bb294(var_r4, M2C_FIELD(arg0, s32 *, 0xC));
}
