/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void **func_02007f5c();                          /* extern */

s32 func_02075f70(void *arg0, s32 arg1) {
    void **temp_r0;

    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    temp_r0                      = func_02007f5c(M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, void ***, 8) = temp_r0;
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0xC)(temp_r0, arg1);
        return 1;
    }
    return 0;
}
