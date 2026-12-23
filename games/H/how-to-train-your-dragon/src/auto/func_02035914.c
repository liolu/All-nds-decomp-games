/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02035914(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r1 != NULL) {
        if (((s32) (M2C_FIELD(temp_r1, s8 *, 0x7D) << 0x1F) >> 0x1F) == 0) {
            return 1;
        }
        return 0;
    }
    return 1;
}
