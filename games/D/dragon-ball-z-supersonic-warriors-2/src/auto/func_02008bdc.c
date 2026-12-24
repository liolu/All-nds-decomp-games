/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_020a9790(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_020aaea0();                            /* extern */
extern u8 data_020d5e28;
extern void *data_020d5e2c;

void *func_02008bdc(M2C_UNK arg0, s16 arg1, s16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    u16 temp_r3;
    void *var_r4;

    if (data_020d5e28 != 0xFF) {
        func_020aaea0();
    }
    temp_r3 = M2C_FIELD(data_020d5e2c, u16 *, 0x2280);
    if ((u32) temp_r3 >= 0x80U) {
        var_r4 = NULL;
    } else {
        M2C_FIELD(data_020d5e2c, u16 *, 0x2280) = (u16) (temp_r3 + 1);
        var_r4                                  = M2C_FIELD((data_020d5e2c + (temp_r3 * 4)), void **, 0x2000);
    }
    if (var_r4 == NULL) {
        func_020aaea0();
    }
    func_020a9790(var_r4, 0x20, arg0);
    M2C_FIELD(var_r4, s16 *, 0x20) = arg1;
    M2C_FIELD(var_r4, s16 *, 0x22) = arg2;
    M2C_FIELD(var_r4, s32 *, 0x24) = arg3;
    M2C_FIELD(var_r4, s32 *, 0x2C) = arg4;
    M2C_FIELD(var_r4, s32 *, 0x30) = arg5;
    M2C_FIELD(var_r4, s32 *, 0x3C) = arg6;
    return var_r4;
}
