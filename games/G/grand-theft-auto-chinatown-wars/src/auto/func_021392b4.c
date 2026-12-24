/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02138db4();
s32 func_02138f14();
s32 func_02139074();
void func_02138fb4();
void func_0213929c();
s32 func_02138f40();
s32 func_021392b4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u32 arg5, s32 arg6, u32 arg7) {
    s32 sp14[18];
    s32 spC[2];
    u32 sp8;
    s32 sp4;
    s32 var_r6;
    u32 temp_r0;
    u32 var_r4;

    sp4 = arg3;
    if (arg1 == 0) {
        var_r6 = arg4;
        var_r4 = arg5;
    } else {
        var_r6 = arg6;
        var_r4 = arg7;
    }
    temp_r0 = arg2 << 5;
    sp8     = temp_r0;
    if (temp_r0 >= var_r4) {
        return 0;
    }
    func_02138db4((s32) sp14);
    if (func_02138f14((s32) sp14, sp4, var_r6 + sp8, var_r6 + var_r4, /* extra? */ -1) == 0) {
        return 0;
    }
    if (func_02139074((s32) sp14, arg0, 0x20) != 0x20) {
        func_02138fb4((s32) sp14);
        return 0;
    }
    func_02138fb4((s32) sp14);
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    func_0213929c((s32) spC, arg0);
    if (func_02138f40((s32) sp14, *(PAIR8 *) (spC)) == 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = M2C_FIELD(sp14, s32 *, 36);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(sp14, s32 *, 40) - M2C_FIELD(sp14, s32 *, 36));
    func_02138fb4((s32) sp14);
    return 1;
}
