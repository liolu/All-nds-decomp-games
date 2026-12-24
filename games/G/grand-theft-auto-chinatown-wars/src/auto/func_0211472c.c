/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02118e5c();
s32 func_0211952c();
s32 func_02114660();
s32 func_02118ebc();
s32 func_02118f1c();
s32 func_02118f54();
void func_0211924c();
s32 func_02118fec();
s32 func_0211472c(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK sp4;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r4;
    void *temp_r0_3;
    void *temp_r1;

    sp0    = arg3;
    var_r4 = func_02118e5c(arg0, arg1);
    if (var_r4 == 0) {
        if ((func_0211952c(arg0, arg1, (s32) &sp4) == 0) || (temp_r0_3 = M2C_FIELD(sp4, void **, 0xC), (temp_r0_3 == NULL)) ||
            (M2C_FIELD(temp_r0_3, u16 *, 0x20) == 0)) {
            if (arg4 == 0xB00) {
                return 3;
            }
            return func_02114660(arg0, arg1, arg2, sp0);
        }
        var_r4 = func_02118ebc(arg0, arg1, 1);
        if (var_r4 == 0) {
            return 1;
        }
        if (M2C_FIELD(sp4, s32 *, 0x1C) == 0) {
            temp_r0_2 = func_02118f1c(arg0, var_r4);
            if (temp_r0_2 != 0) {
                return temp_r0_2;
            }
            goto block_22;
        }
        temp_r0 = func_02118f54(arg0, var_r4);
        if (temp_r0 != 0) {
            return temp_r0;
        }
        goto block_22;
    }
    if ((*(M2C_UNK *) var_r4 == 0x6A) && (func_0211952c(arg0, arg1, (s32) &sp4) != 0)) {
        temp_r1 = M2C_FIELD(sp4, void **, 0xC);
        if (temp_r1 != NULL) {
            M2C_FIELD(temp_r1, s16 *, 0x20) = 0;
        }
        if (arg4 == 0xB00) {
            return 3;
        }
        if (arg2 < 0x64) {
            return func_02114660(arg0, arg1, arg2, sp0);
        }
        goto block_22;
    }
block_22:
    if (arg5 != 0) {
        func_0211924c(var_r4, arg5);
    }
    var_r0 = func_02118fec(arg0, var_r4, arg2, sp0);
    if (var_r0 == 0) {
        var_r0 = 0;
    }
    return var_r0;
}
