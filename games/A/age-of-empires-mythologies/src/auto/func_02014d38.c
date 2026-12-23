/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02014d38(void *arg0) {
    void *temp_r1;
    void *temp_r1_2;

    temp_r1_2 = M2C_FIELD(arg0, void **, 0x60);
    if (temp_r1_2 != NULL) {
        M2C_FIELD(temp_r1_2, s8 *, 0x14) = 1;
        return M2C_FIELD(temp_r1_2, s32 *, 0xC);
    }
    temp_r1 = M2C_FIELD(arg0, void **, 0x34);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s8 *, 0x14) = 1;
        return M2C_FIELD(temp_r1, s32 *, 0xC);
    }
    return 0;
}
