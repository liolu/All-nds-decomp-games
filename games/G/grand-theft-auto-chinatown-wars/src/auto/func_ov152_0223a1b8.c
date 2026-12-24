/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov152_0223a1b8(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x130);
    if ((temp_r0 != NULL) && (M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), s32 (**)(), 0x5C)(temp_r0) == 0)) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x130), s32 *, 0xB8) == 0) {
            return 1;
        }
        return 0;
    }
    return 1;
}
