/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern u8 data_020a2788;

void func_0206ad5c(void *arg0) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x64);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, u8), 8)(temp_r0, data_020a2788);
    }
}
