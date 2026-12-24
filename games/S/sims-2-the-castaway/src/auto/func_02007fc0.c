#include "m2c.h"

M2C_UNK func_020072ec(M2C_UNK *, void *);           /* extern */
M2C_UNK func_020080b4(void *, void *);              /* extern */
extern M2C_UNK data_020be104;

void *func_02007fc0(void *arg0, void *arg1, s32 arg2) {
    void *temp_r6;
    void *var_r1;
    void *var_r3;

    var_r3 = M2C_FIELD(arg0, void **, 0xC);
    if (var_r3 == NULL) {
        return NULL;
    }
    temp_r6 = M2C_FIELD(arg1, void **, 0x14);
    if (var_r3 == arg1) {
        M2C_FIELD(arg0, void **, 0xC)  = temp_r6;
        M2C_FIELD(arg1, void **, 0x14) = NULL;
        goto block_11;
    }
    var_r1 = M2C_FIELD(var_r3, void **, 0x14);
    if (var_r1 != arg1) {
    loop_5:
        if (var_r3 == NULL) {
            return NULL;
        }
        var_r3 = var_r1;
        var_r1 = M2C_FIELD(var_r1, void **, 0x14);
        if (var_r1 == arg1) {
            goto block_8;
        }
        goto loop_5;
    }
block_8:
    if (var_r1 != arg1) {
        return NULL;
    }
    M2C_FIELD(var_r3, s32 *, 0x14) = (s32) M2C_FIELD(var_r1, s32 *, 0x14);
    M2C_FIELD(arg1, void **, 0x14) = NULL;
block_11:
    func_020080b4(arg0, arg1);
    if (arg2 != 0) {
        func_020072ec(&data_020be104, arg1);
    }
    return temp_r6;
}
