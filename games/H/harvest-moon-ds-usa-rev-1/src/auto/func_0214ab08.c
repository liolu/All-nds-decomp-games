#include "m2c.h"

M2C_UNK func_02142780(u16);                         /* extern */
M2C_UNK func_021427c0(u16);                         /* extern */
M2C_UNK func_021436e0(u8 *, u32);                   /* extern */
M2C_UNK func_02144074(M2C_UNK, u8 *, u8 *, u32);    /* extern */
M2C_UNK func_02144164(M2C_UNK, u8 *, u8 *, u32);    /* extern */
M2C_UNK func_021442d0(M2C_UNK);                     /* extern */
M2C_UNK func_02144440(u8 *, u8 *, u32);             /* extern */
M2C_UNK func_02144478(u8 *, u8 *, u32);             /* extern */
s32 func_0214a858();                                /* extern */
M2C_UNK func_0214ac64();                            /* extern */
extern M2C_UNK data_022cc62c;

s32 func_0214ab08(M2C_UNK arg0, u8 *arg1, u8 *arg2, u32 arg3, u32 arg4) {
    u32 var_r1;
    u8 *var_r5;
    u8 *var_r6;
    u8 temp_r0;

    var_r6 = arg1;
    var_r5 = arg2;
    if (func_0214a858() == 0) {
        return 0;
    }
    func_0214ac64();
    func_02142780(M2C_FIELD(&data_022cc62c, u16 *, 2));
    if (!(arg4 & 1)) {
        func_021442d0(arg0);
        func_021436e0(var_r5, arg3);
    }
    switch (arg4) {                                 /* irregular */
        case 16:
            func_02144164(arg0, var_r6, var_r5, arg3);
            break;
        case 32:
            func_02144074(arg0, var_r6, var_r5, arg3);
            break;
        case 17:
            func_02144440(var_r6, var_r5, arg3);
            break;
        case 33:
            func_02144478(var_r6, var_r5, arg3);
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
    func_021427c0(M2C_FIELD(&data_022cc62c, u16 *, 2));
    if (func_0214a858() != 0) {
        return 1;
    }
    return 0;
}
