/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02111574();                      /* extern */
s32 func_02119900();               /* extern */
s32 func_02119974();      /* extern */
M2C_UNK func_0211b5c0();           /* extern */
M2C_UNK func_0211b8f8();              /* extern */
extern M2C_UNK data_0216e9a4;

s32 func_021199c8(s32 arg0, s8 *arg1, s8 *arg2, s8 *arg3, s8 *arg4, s8 *arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9,
                  s32 argA) {
    M2C_UNK spC;
    s8 *sp8;
    s32 sp4;
    s32 var_r0;

    sp4 = arg0;
    sp8 = arg3;
    if (((arg1 == NULL) || (*arg1 == 0)) && ((sp8 == NULL) || (*sp8 == 0)) && ((arg4 == NULL) || (*arg4 == 0)) &&
        ((arg5 == NULL) || (*arg5 == 0)) && (arg6 == 0) && ((arg2 == NULL) || (*arg2 == 0))) {
        func_0211b8f8(sp4, &data_0216e9a4);
        return 2;
    }
    var_r0 = func_02119900(sp4, &spC, 1);
    if (var_r0 == 0) {
        if (arg1 == NULL) {
            M2C_FIELD(spC, s8 *, 0x28) = 0;
        } else {
            func_0211b5c0(spC + 0x28, arg1, 0x1F);
        }
        if (arg2 == NULL) {
            M2C_FIELD(spC, s8 *, 0x47) = 0;
        } else {
            func_0211b5c0(spC + 0x47, arg2, 0x15);
        }
        if (sp8 == NULL) {
            M2C_FIELD(spC, s8 *, 0x5C) = 0;
        } else {
            func_0211b5c0(spC + 0x5C, sp8, 0x33);
        }
        func_02111574(spC + 0x5C);
        if (arg4 == NULL) {
            M2C_FIELD(spC, s8 *, 0x8F) = 0;
        } else {
            func_0211b5c0(spC + 0x8F, arg4, 0x1F);
        }
        if (arg5 == NULL) {
            M2C_FIELD(spC, s8 *, 0xAE) = 0;
        } else {
            func_0211b5c0(spC + 0xAE, arg5, 0x1F);
        }
        M2C_FIELD(spC, s32 *, 0x134) = arg6;
        if (arg7 < 0) {
            arg7 = 0;
        }
        M2C_FIELD(spC, s32 *, 0x138) = arg7;
        var_r0                       = func_02119974(sp4, spC, arg8, arg9, argA);
        if (var_r0 == 0) {
            var_r0 = 0;
        }
    }
    return var_r0;
}
