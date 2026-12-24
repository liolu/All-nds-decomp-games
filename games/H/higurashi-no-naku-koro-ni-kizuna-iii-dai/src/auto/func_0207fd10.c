#include "m2c.h"

extern M2C_UNK data_02242930;
extern M2C_UNK data_02242a30;

void func_0207fd10(void) {
    void *var_lr;
    void *temp_r4;

    var_lr = M2C_FIELD(&data_02242930, void **, 0x12C);
    if (var_lr != 0) {
        do {
            temp_r4 = M2C_FIELD(var_lr, void **, 0x10);
            if (temp_r4 != 0) {
                M2C_FIELD(temp_r4, s32 *, 0x14) = 0;
            }
            M2C_FIELD(var_lr, s32 *, 0xC)           = 0;
            var_lr                                  = temp_r4;
            M2C_FIELD(&data_02242a30, s16 *, 0x22)  = (s16) (M2C_FIELD(&data_02242a30, s16 *, 0x22) - 1);
            M2C_FIELD(&data_02242930, s32 *, 0x128) = (s32) (M2C_FIELD(&data_02242930, s32 *, 0x128) - 0x14);
        } while (temp_r4 != 0);
        M2C_FIELD(&data_02242930, void **, 0x12C) = NULL;
        M2C_FIELD(&data_02242930, s32 *, 0x130)   = 0;
    }
}
