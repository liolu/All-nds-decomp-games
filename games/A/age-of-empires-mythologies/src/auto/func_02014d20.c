/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02014d20(void *arg0) {
    void *temp_r0;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x60);
    if (temp_r1 != NULL) {
        return M2C_FIELD(temp_r1, s32 *, 0xC);
    }
    temp_r0 = M2C_FIELD(arg0, void **, 0x34);
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s32 *, 0xC);
    }
    return 0;
}
