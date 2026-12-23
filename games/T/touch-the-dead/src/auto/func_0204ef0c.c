/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void **func_0204ee9c();                          /* extern */
extern M2C_UNK data_020b1bc4;

void func_0204ef0c(void) {
    void **temp_r0;

    temp_r0 = func_0204ee9c(M2C_FIELD(&data_020b1bc4, s32 *, 0x20));
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x18)(temp_r0, 1);
    }
}
