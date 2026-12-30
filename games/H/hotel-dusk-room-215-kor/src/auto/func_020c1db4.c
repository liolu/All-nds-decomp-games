#include "m2c.h"

M2C_UNK func_020c17ac(s32, void *);

M2C_UNK func_020c1984();

s32 func_020c2e48();

M2C_UNK func_020c2e5c(s32);

extern M2C_UNK data_021fa060;

void func_020c1db4(s32 arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = func_020c2e48();
    temp_r5 = *M2C_FIELD(&data_021fa060, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r5, s32 *, 0x78) = arg0;
        func_020c17ac(arg0, temp_r5);
    }
    M2C_FIELD(temp_r5, s32 *, 0x64) = 0;
    func_020c1984();
    func_020c2e5c(temp_r4);
}
