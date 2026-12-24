#include "m2c.h"

M2C_UNK func_020536d4();          /* extern */
extern M2C_UNK data_020e92c0;
extern M2C_UNK data_0210cc70;

void *func_0204ab04(void *arg0) {
    void **temp_r2;
    void *var_r0;
    void *var_r1;
    void *var_r3;

    if (M2C_FIELD(&data_0210cc70, void **, 4) == NULL) {
        func_020536d4(0, &data_020e92c0);
        return NULL;
    }
    var_r3 = M2C_FIELD(M2C_FIELD(&data_0210cc70, void **, 4), void **, 4);
    if (var_r3 != NULL) {
    loop_3:
        if (M2C_FIELD(var_r3, s32 *, 0x14) != 0) {
            var_r3 = M2C_FIELD(var_r3, void **, 4);
            if (var_r3 != NULL) {
                goto loop_3;
            }
        }
    }
    if (var_r3 == NULL) {
        return NULL;
    }
    M2C_FIELD(M2C_FIELD(var_r3, void **, 0), void ***, 4) = (void **) M2C_FIELD(var_r3, void ***, 4);
    temp_r2                                               = M2C_FIELD(var_r3, void ***, 4);
    if (temp_r2 != NULL) {
        *temp_r2 = M2C_FIELD(var_r3, void **, 0);
    }
    M2C_FIELD(var_r3, void ***, 4) = NULL;
    var_r1                         = M2C_FIELD(arg0, void **, 8);
    if (var_r1 == NULL) {
        M2C_FIELD(arg0, void **, 8)   = var_r3;
        M2C_FIELD(var_r3, void **, 0) = arg0;
        return var_r3;
    }
    var_r0 = M2C_FIELD(var_r1, void **, 4);
    if (var_r0 != NULL) {
        do {
            var_r1 = var_r0;
            var_r0 = M2C_FIELD(var_r0, void **, 4);
        } while (var_r0 != NULL);
    }
    M2C_FIELD(var_r1, void **, 4) = var_r3;
    M2C_FIELD(var_r3, void **, 0) = var_r1;
    return var_r3;
}
