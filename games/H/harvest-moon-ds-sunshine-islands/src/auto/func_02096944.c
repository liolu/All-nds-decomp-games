#include "m2c.h"

M2C_UNK func_02089c98();                            /* extern */
M2C_UNK func_0208a2c0();                /* extern */
M2C_UNK func_0208a56c();                            /* extern */
s32 func_0208a6d0();       /* extern */
M2C_UNK func_0208cf04(); /* extern */
M2C_UNK func_0208d45c();            /* extern */
M2C_UNK func_0208d468();        /* extern */
s32 func_0208d698();                 /* extern */
s32 func_0208d6a4();                          /* extern */
M2C_UNK func_0208d760();                      /* extern */
extern M2C_UNK data_020c6528;

void *func_02096944(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 var_r0;
    s32 var_r6;
    s32 var_r7;

    if (arg1 >= 0xA) {
        var_r0 = 2;
    } else if (arg1 >= 2) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    func_0208cf04(arg0, 1, arg1, 1, var_r0, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c6528;
    if ((u32) M2C_FIELD(arg0, u8 *, 0x19) >= 2U) {
        func_0208d760(arg0);
    }
    func_0208d468(arg0, 0, arg2 + 5);
    M2C_FIELD(arg0, s32 *, 0x1C) = func_0208a6d0(arg0, arg1, func_0208d698(arg0, 0), 0);
    var_r6                       = 0;
    if (arg1 > 0) {
        var_r7 = 0;
        do {
            func_0208d45c(arg0, var_r6, M2C_FIELD(arg0, s32 *, 0x1C) + var_r7);
            var_r6 += 1;
            var_r7 += 0x1C;
        } while (var_r6 < arg1);
    }
    temp_r4 = func_0208d6a4(arg0);
    func_0208a56c();
    func_02089c98();
    func_0208a2c0(temp_r4, 1);
    return arg0;
}
