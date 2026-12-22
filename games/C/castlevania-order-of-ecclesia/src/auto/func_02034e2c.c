#include "m2c.h"

s32 func_0202dd2c();                    /* extern */
M2C_UNK func_020313e0();                /* extern */
M2C_UNK func_0203144c();                /* extern */
M2C_UNK func_02031550();                /* extern */
M2C_UNK func_020315f0();                    /* extern */
M2C_UNK func_02035430(); /* extern */
extern s32 data_0213a7a0;

void func_02034e2c(void *arg0, u32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5) {
    s32 var_r0;
    s32 var_r1;

    if (M2C_FIELD(arg0, u8 *, 1) == 1) {
        var_r1 = 0;
    } else {
        var_r1 = 2;
    }
    if (M2C_FIELD(arg0, u8 *, 0) != 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    func_020313e0((u8) (var_r0 + var_r1), arg4, arg5);
    func_02031550((u8) ((s32) (arg1 + (arg1 >> 0x1F)) >> 1), arg4, arg5);
    func_0203144c((u8) (func_0202dd2c(arg3, arg5) - 1), arg4, arg5);
    func_020315f0(arg4, arg5);
    func_02035430(arg0, arg1, arg2, arg3, arg4, arg5);
    data_0213a7a0 |= 1 << (arg4 + (arg5 * 4));
}
