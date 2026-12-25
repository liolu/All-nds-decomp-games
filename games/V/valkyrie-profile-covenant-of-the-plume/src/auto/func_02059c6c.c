/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02059c6c(s32 arg0, s32 arg1) {
    s32 idx;
    void *temp_r1;
    void *temp_r1_2;

    temp_r1 = arg0 + (arg1 * 4);
    if (M2C_FIELD(temp_r1, void ***, 0x15C) == 0) {
        return 0;
    }
    M2C_FIELD(temp_r1, s32 *, 0xB8) = 0;
    idx                             = M2C_FIELD(temp_r1, s32 *, 0xB8);
    temp_r1_2                       = M2C_FIELD(temp_r1, void ***, 0x15C)[idx];
    if (temp_r1_2 == 0) {
        return 0;
    }
    return M2C_FIELD(temp_r1_2, s32 *, 4);
}
