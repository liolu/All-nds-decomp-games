#include "m2c.h"

M2C_UNK func_ov003_0216fdc8();                      /* extern */

void func_ov003_0216fd9c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r0;

    func_ov003_0216fdc8();
    temp_r0                         = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_r0, s32 *, 0x7C) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x80) = arg2;
    M2C_FIELD(temp_r0, s32 *, 0x84) = arg3;
}
