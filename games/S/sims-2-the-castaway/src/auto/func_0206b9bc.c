/* compiler: 2.0/sp1p5 -pid */
#include "m2c.h"

void func_0206b9bc(void *arg0, void *arg1) {
    M2C_UNK *temp_lr;
    M2C_UNK *var_r2;
    M2C_UNK *var_r4;

    var_r2 = M2C_FIELD(arg0, M2C_UNK **, 8);
    if (var_r2 != NULL) {
    loop_2:
        if (M2C_FIELD(var_r2, s32 *, 8) == M2C_FIELD(arg1, s32 *, 0x2C)) {
            if (var_r2 != NULL) {
                M2C_FIELD(arg0, M2C_UNK **, 8)   = (M2C_UNK *) M2C_FIELD(var_r2, M2C_UNK **, 0);
                M2C_FIELD(var_r2, M2C_UNK **, 0) = NULL;
            }
            M2C_FIELD(var_r2, M2C_UNK **, 0) = NULL;
            M2C_FIELD(var_r2, s16 *, 4)      = 0;
            M2C_FIELD(var_r2, s16 *, 6)      = 0;
            M2C_FIELD(var_r2, s32 *, 8)      = 0;
            M2C_FIELD(var_r2, s32 *, 0xC)    = 0;
            M2C_FIELD(var_r2, M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 0xC);
            M2C_FIELD(arg0, M2C_UNK **, 0xC) = var_r2;
            var_r2                           = M2C_FIELD(arg0, M2C_UNK **, 8);
            if (var_r2 != NULL) {
                goto loop_2;
            }
        }
    }
    if (var_r2 != NULL) {
        var_r4 = *var_r2;
        if (var_r4 != NULL) {
            do {
                if (M2C_FIELD(var_r4, s32 *, 8) != M2C_FIELD(arg1, s32 *, 0x2C)) {
                    var_r2 = var_r4;
                    var_r4 = M2C_FIELD(var_r4, M2C_UNK **, 0);
                } else {
                    temp_lr                          = M2C_FIELD(var_r4, M2C_UNK **, 0);
                    *var_r2                          = temp_lr;
                    M2C_FIELD(var_r4, M2C_UNK **, 0) = NULL;
                    M2C_FIELD(var_r4, s16 *, 4)      = 0;
                    M2C_FIELD(var_r4, s16 *, 6)      = 0;
                    M2C_FIELD(var_r4, s32 *, 8)      = 0;
                    M2C_FIELD(var_r4, s32 *, 0xC)    = 0;
                    M2C_FIELD(var_r4, M2C_UNK **, 0) = M2C_FIELD(arg0, M2C_UNK **, 0xC);
                    M2C_FIELD(arg0, M2C_UNK **, 0xC) = var_r4;
                    var_r4                           = temp_lr;
                }
            } while (var_r4 != NULL);
        }
    }
}
