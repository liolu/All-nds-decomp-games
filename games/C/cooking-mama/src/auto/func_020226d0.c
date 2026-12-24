/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_02019758();
s32 func_020537a0();
void func_020537dc();
s32 func_020226d0(void *arg0, s32 arg1) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;

    temp_r4 = func_02019758(arg1);
    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    func_020537dc(temp_r5 + (func_020537a0(temp_r5) - 9), *(M2C_UNK *) temp_r4, 3);
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x14);
    func_020537dc(temp_r5_2 + (func_020537a0(temp_r5_2) - 9), *(M2C_UNK *) temp_r4, 3);
    temp_r5_3 = M2C_FIELD(arg0, s32 *, 0xC);
    func_020537dc(temp_r5_3 + (func_020537a0(temp_r5_3) - 9), *(M2C_UNK *) temp_r4, 3);
    return 1;
}
