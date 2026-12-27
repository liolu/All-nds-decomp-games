#include "m2c.h"

M2C_UNK func_02043e90();       /* extern */

void func_02009d84(void *arg0) {
    func_02043e90(arg0 + 4, 0, 0x200);
    M2C_FIELD(arg0, s32 *, 0x204) = 0;
    M2C_FIELD(arg0, s32 *, 0x208) = 0;
    M2C_FIELD(arg0, s32 *, 0x210) = 0;
}
