#include "m2c.h"

M2C_UNK func_02089754(M2C_UNK *);                   /* extern */
M2C_UNK func_020a0aac(s32, M2C_UNK);                /* extern */
s32 func_020a0b2c(s32, M2C_UNK);                    /* extern */
extern M2C_UNK data_020b8bb8;
extern M2C_UNK data_020d61c0;

void func_0201ede4(M2C_UNK arg0) {
    if (func_020a0b2c(M2C_FIELD(&data_020d61c0, s32 *, 8), arg0) != 0) {
        return;
    }
    func_020a0aac(M2C_FIELD(&data_020d61c0, s32 *, 8), arg0);
    func_02089754(&data_020b8bb8);
}
