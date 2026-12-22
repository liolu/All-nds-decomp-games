#include "m2c.h"

s32 func_02033710();                                /* extern */
s32 func_0203375c();                                /* extern */
extern M2C_UNK data_020ffc58;

s32 func_020518c4(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r6;
    s32 var_r6_2;

    if (arg2 < 0) {
        var_r6_2 = func_02033710();
        if (M2C_FIELD(&data_020ffc58, void **, 0xD8) != NULL) {
            temp_r0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(&data_020ffc58, void **, 0xD8), void **, 0x150),
                                s32(**)(void *, M2C_UNK, M2C_UNK), 0x10)(M2C_FIELD(&data_020ffc58, void **, 0xD8), arg0, arg1);
            if (temp_r0 > var_r6_2) {
                var_r6_2 = temp_r0;
            }
        }
        return var_r6_2;
    }
    var_r6 = func_0203375c();
    if (M2C_FIELD(&data_020ffc58, void **, 0xD8) != NULL) {
        temp_r0_2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(&data_020ffc58, void **, 0xD8), void **, 0x150),
                              s32(**)(void *, M2C_UNK, M2C_UNK), 0xC)(M2C_FIELD(&data_020ffc58, void **, 0xD8), arg0, arg1);
        if (temp_r0_2 < var_r6) {
            var_r6 = temp_r0_2;
        }
    }
    return var_r6;
}
