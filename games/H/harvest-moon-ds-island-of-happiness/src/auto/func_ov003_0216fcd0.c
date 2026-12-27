#include "m2c.h"

M2C_UNK func_ov003_0216fdc8();                      /* extern */

void func_ov003_0216fcd0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r0;

    func_ov003_0216fdc8();
    temp_r0                         = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_r0, s32 *, 0x70) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x74) = arg2;
    M2C_FIELD(temp_r0, s32 *, 0x78) = arg3;
}
