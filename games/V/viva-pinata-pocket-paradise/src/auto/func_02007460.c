/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff8688();                             /* extern */
s32 func_02077b68();                   /* extern */
extern M2C_UNK data_020ba3d0;

void func_02007460(void) {
    s32 temp_r0;

    temp_r0                             = M2C_FIELD(&data_020ba3d0, s32 *, 4) + func_01ff8688(0x333);
    M2C_FIELD(&data_020ba3d0, s32 *, 4) = temp_r0;
    M2C_FIELD(&data_020ba3d0, s32 *, 4) = func_02077b68(temp_r0, 0, 0xFFFF);
}
