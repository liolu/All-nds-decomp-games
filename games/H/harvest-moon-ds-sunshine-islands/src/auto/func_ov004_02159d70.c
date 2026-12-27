#include "m2c.h"

M2C_UNK func_ov004_02159e68();                      /* extern */

void func_ov004_02159d70(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r0;

    func_ov004_02159e68();
    temp_r0                         = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_r0, s32 *, 0x74) = arg1;
    M2C_FIELD(temp_r0, s32 *, 0x78) = arg2;
    M2C_FIELD(temp_r0, s32 *, 0x7C) = arg3;
}
