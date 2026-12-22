#include "m2c.h"

s32 func_02048688();                             /* extern */
void *func_02048690();                  /* extern */
M2C_UNK func_0204890c();                /* extern */
M2C_UNK func_0204f89c();      /* extern */
M2C_UNK func_02054fa8();             /* extern */
M2C_UNK func_02058170();          /* extern */
M2C_UNK func_020640a8(); /* extern */
extern M2C_UNK data_020feab4;
extern M2C_UNK data_020fec08;
extern M2C_UNK data_020fec0c;
extern M2C_UNK data_020fec7c;
extern M2C_UNK data_020fec8c;

void func_02055008(void **arg0, void *arg1) {
    s32 temp_r2;
    void *temp_r0;
    void *temp_r6;
    void *var_r0;
    void *var_r1;

    temp_r6 = *arg0;
    if (arg1 == NULL) {
        func_020640a8(&data_020fec7c, &data_020fec0c, &data_020feab4, 0x213);
    }
    var_r1 = M2C_FIELD(temp_r6, void **, 0x434);
    if (var_r1 == arg1) {
        M2C_FIELD(temp_r6, void **, 0x434) = (void *) M2C_FIELD(arg1, void **, 0x3C);
        goto block_9;
    }
    var_r0 = M2C_FIELD(var_r1, void **, 0x3C);
    if (var_r0 != arg1) {
    loop_5:
        if (var_r0 == NULL) {
            func_020640a8(&data_020fec08, &data_020fec0c, &data_020feab4, 0x225);
            func_02058170(arg0, &data_020fec8c);
            return;
        }
        var_r1 = var_r0;
        var_r0 = M2C_FIELD(var_r0, void **, 0x3C);
        if (var_r0 == arg1) {
            goto block_8;
        }
        goto loop_5;
    }
block_8:
    M2C_FIELD(var_r1, void **, 0x3C) = (void *) M2C_FIELD(arg1, void **, 0x3C);
block_9:
    if (func_02048688(M2C_FIELD(arg1, s32 *, 0x38)) != 0) {
        do {
            temp_r0 = func_02048690(M2C_FIELD(arg1, s32 *, 0x38), 0);
            temp_r2 = M2C_FIELD(temp_r0, s32 *, 0x10);
            if (temp_r2 < 0x64) {
                func_0204f89c(arg0, M2C_FIELD(arg1, s32 *, 0xC), temp_r2,
                              M2C_FIELD(temp_r0, s32 *, 0) + M2C_FIELD(temp_r0, s32 *, 0x14));
            }
            func_0204890c(M2C_FIELD(arg1, s32 *, 0x38), 0);
        } while (func_02048688(M2C_FIELD(arg1, s32 *, 0x38)) != 0);
    }
    func_02054fa8(arg0, arg1);
}
