#include "m2c.h"

s32 func_02014438(M2C_UNK *, s32);                    /* extern */
s32 func_0201ea60(s32 *, void *);                 /* extern */
M2C_UNK func_02014788(M2C_UNK *);                   /* extern */
M2C_UNK func_020143f0();                            /* extern */
s32 func_0201f238(M2C_UNK *);                       /* extern */
s32 func_0201edcc(M2C_UNK *, void *, M2C_UNK);      /* extern */
extern void *data_ov123_020dfba8;

M2C_UNK *func_ov123_020c1da8(s32 *arg0) {
    u8 sp0[72];
    M2C_UNK *var_r4;
    M2C_UNK *var_r5;
    void *temp_r1;

    var_r4 = NULL;
    if (*arg0 == 0) {
        var_r5 = NULL;
        goto block_5;
    }
    func_02014788((void *) sp0);
    if (func_02014438((void *) sp0, *arg0) == 0) {
        return NULL;
    }
    var_r5 = (void *) sp0;
block_5:
    if (func_0201f238(var_r5) != 0) {
        M2C_FIELD(data_ov123_020dfba8, void **, 0x1B144) = (void *) (data_ov123_020dfba8 + 0x2C);
        temp_r1                                          = M2C_FIELD(data_ov123_020dfba8, void **, 0x1B144);
        if ((temp_r1 != NULL) && (func_0201edcc(var_r5, temp_r1, 0x10000) != 0) &&
            (func_0201ea60(arg0, M2C_FIELD(data_ov123_020dfba8, void **, 0x1B144)) != 0)) {
            var_r4 = (M2C_UNK *) 1;
        }
    }
    if (var_r5 == (void *) sp0) {
        func_020143f0();
    }
    return var_r4;
}
