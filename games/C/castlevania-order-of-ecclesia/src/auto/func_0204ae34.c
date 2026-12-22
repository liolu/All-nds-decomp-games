#include "m2c.h"

M2C_UNK func_02033534();                     /* extern */
s32 func_020337a8();                /* extern */
s32 func_0204d4d4(); /* extern */
extern M2C_UNK data_020ffc58;

s32 func_0204ae34(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = func_020337a8(arg1, arg2);
    if (M2C_FIELD(&data_020ffc58, void **, 0xD8) != NULL) {
        temp_r0 = M2C_FIELD(M2C_FIELD(M2C_FIELD(&data_020ffc58, void **, 0xD8), void **, 0x150),
                            s32(**)(void *, M2C_UNK, M2C_UNK), 4)(M2C_FIELD(&data_020ffc58, void **, 0xD8), arg1, arg2);
        if (temp_r0 > var_r4) {
            var_r4 = temp_r0;
            func_02033534(3);
        }
    }
    if (var_r4 != 0) {
        M2C_FIELD(arg0, s32 *, 0xD4) = (s32) (M2C_FIELD(arg0, s32 *, 0xD4) | 0x10);
    }
    if ((M2C_FIELD(&data_020ffc58, s32 *, 0x2EC) != 0) && (M2C_FIELD(arg0, s8 *, 0x111) == 0) &&
        !(M2C_FIELD(arg0, s32 *, 0xD4) & 0xF0) &&
        (!(M2C_FIELD(arg0, s32 *, 0xD0) & 0x10) || ((s32) M2C_FIELD(arg0, s32 *, 0x13C) < 0x1000))) {
        var_r4 = func_0204d4d4(arg1, arg2, 0, -1);
        if (var_r4 != 0) {
            M2C_FIELD(arg0, s32 *, 0xD4) = (s32) (M2C_FIELD(arg0, s32 *, 0xD4) | 0x100);
        }
        if (var_r4 > 0xC) {
            var_r4 = 0;
        }
    }
    return var_r4;
}
