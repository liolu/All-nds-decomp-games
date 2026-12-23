/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b7268;

void func_02062b6c(s32 arg0, void **arg1) {
    M2C_UNK **temp_r0;

    temp_r0 = M2C_FIELD(*arg1, M2C_UNK * *(**) (void **, s32), 8)(arg1, 4);
    if (temp_r0 != NULL) {
        *temp_r0 = &data_020b7268;
    }
}
