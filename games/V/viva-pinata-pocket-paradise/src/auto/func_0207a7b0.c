/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0207b0fc();                         /* extern */
M2C_UNK func_02083040();                         /* extern */
extern M2C_UNK data_020cbd94;

void func_0207a7b0(void) {
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4 = M2C_FIELD(&data_020cbd94, s32 *, 8);
    if (temp_r4 != 0) {
        func_0207b0fc(temp_r4);
        func_02083040(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(&data_020cbd94, s32 *, 4);
    if (temp_r4_2 != 0) {
        func_0207b0fc(temp_r4_2);
        func_02083040(temp_r4_2);
    }
    M2C_FIELD(&data_020cbd94, s32 *, 8) = 0;
    M2C_FIELD(&data_020cbd94, s32 *, 4) = 0;
}
