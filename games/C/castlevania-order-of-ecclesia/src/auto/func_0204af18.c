#include "m2c.h"

M2C_UNK func_02033534();                     /* extern */
s32 func_02033710();                /* extern */
s32 func_0204d4d4(); /* extern */
extern M2C_UNK data_020ffc58;

s32 func_0204af18(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = func_02033710(arg1, arg2);
    if (M2C_FIELD(&data_020ffc58, void **, 0xD8) != NULL) {
        temp_r0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(&data_020ffc58, void **, 0xD8), void **, 0x150),
                            s32(**)(void *, M2C_UNK, M2C_UNK), 0x10)(M2C_FIELD(&data_020ffc58, void **, 0xD8), arg1, arg2);
        if (temp_r0 > var_r4) {
            var_r4 = temp_r0;
            func_02033534(3);
        }
    }
    if (var_r4 != 0) {
        M2C_FIELD(arg0, s32 *, 0xD4) = (s32) (M2C_FIELD(arg0, s32 *, 0xD4) | 0x40);
    }
    if ((M2C_FIELD(&data_020ffc58, s32 *, 0x2EC) != 0) && (M2C_FIELD(arg0, s8 *, 0x111) == 0)) {
        if (!(M2C_FIELD(arg0, s32 *, 0xD4) & 0x80) && (var_r4 == 0)) {
            var_r4 = func_0204d4d4(arg1, arg2, -1, 0);
            if (var_r4 > 8) {
                var_r4 = 0;
            }
            if (var_r4 != 0) {
                M2C_FIELD(arg0, s32 *, 0xD4) = (s32) (M2C_FIELD(arg0, s32 *, 0xD4) | 0x400);
            }
        }
    }
    return var_r4;
}
