/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020fecf4(void ***arg0) {
    void *temp_r0;

    temp_r0 = **arg0;
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, u8 *, 0x18) == 0)) {
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK (**)(void *, s32, s32), 0x24)(temp_r0, 0, 0);
    }
}
