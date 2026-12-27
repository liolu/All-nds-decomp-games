#include "m2c.h"

M2C_UNK func_0212bd38(u16);                         /* extern */
M2C_UNK func_0212bd78(u16);                         /* extern */
M2C_UNK func_0212cb88(u8 *, u32);                   /* extern */
M2C_UNK func_0212d554(M2C_UNK, u8 *, u8 *, u32);    /* extern */
M2C_UNK func_0212d644(M2C_UNK, u8 *, u8 *, u32);    /* extern */
M2C_UNK func_0212d7b0(M2C_UNK);                     /* extern */
M2C_UNK func_0212d920(u8 *, u8 *, u32);             /* extern */
M2C_UNK func_0212d958(u8 *, u8 *, u32);             /* extern */
s32 func_021340a8();                                /* extern */
M2C_UNK func_021344ec();                            /* extern */
extern M2C_UNK data_022d31ac;

s32 func_02134358(M2C_UNK arg0, u8 *arg1, u8 *arg2, u32 arg3, u32 arg4) {
    u32 var_r1;
    u8 *var_r5;
    u8 *var_r6;
    u8 temp_r0;

    var_r6 = arg1;
    var_r5 = arg2;
    if (func_021340a8() == 0) {
        return 0;
    }
    func_021344ec();
    func_0212bd38(M2C_FIELD(&data_022d31ac, u16 *, 2));
    if (!(arg4 & 1)) {
        func_0212d7b0(arg0);
        func_0212cb88(var_r5, arg3);
    }
    switch (arg4) {                                 /* irregular */
        case 16:
            func_0212d644(arg0, var_r6, var_r5, arg3);
            break;
        case 32:
            func_0212d554(arg0, var_r6, var_r5, arg3);
            break;
        case 17:
            func_0212d920(var_r6, var_r5, arg3);
            break;
        case 33:
            func_0212d958(var_r6, var_r5, arg3);
            break;
        case 1:
            for (var_r1 = 0; var_r1 < arg3; var_r1 += 1) {
                temp_r0 = *var_r6;
                var_r6 += 1;
                *var_r5 = temp_r0;
                var_r5 += 1;
            }
            break;
    }
    func_0212bd78(M2C_FIELD(&data_022d31ac, u16 *, 2));
    if (func_021340a8() != 0) {
        return 1;
    }
    return 0;
}
