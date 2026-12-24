#include "m2c.h"

M2C_UNK func_020af6bc();                            /* extern */
M2C_UNK func_020af704(s32, s32, M2C_UNK, M2C_UNK);  /* extern */

void func_02064ef0(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    func_020af704(temp_r0, temp_r0, 0x37, 0);
    func_020af6bc();
}
