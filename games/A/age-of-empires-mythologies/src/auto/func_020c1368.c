/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c1368(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x24);
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, u8 *, 0x58) != 0)) {
        return 0xA;
    }
    return 0x10;
}
