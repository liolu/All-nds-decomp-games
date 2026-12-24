#include "m2c.h"

M2C_UNK func_02089754(M2C_UNK *);                   /* extern */
extern M2C_UNK data_020bdb1c;

void func_020a66f4(void *arg0) {
    func_02089754(&data_020bdb1c);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 0x10) | 2);
}
