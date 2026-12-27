#include "m2c.h"

M2C_UNK func_02011c80();          /* extern */
extern M2C_UNK data_020f57fc;
extern M2C_UNK data_020f580c;

void func_02036048(M2C_UNK arg0) {
    M2C_FIELD(&data_020f57fc, s32 *, 0xC) = 0;
    func_02011c80(&data_020f580c, arg0);
}
