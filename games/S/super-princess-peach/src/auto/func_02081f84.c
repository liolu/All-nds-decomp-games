/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02093328(void *, s32, M2C_UNK, M2C_UNK); /* extern */

s32 func_02081f84(void *arg0, void *arg1, M2C_UNK arg2) {
    s32 temp_r1;

    func_02093328(arg1, M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0xC), 0, arg2);
    temp_r1                     = M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) + temp_r1);
    return M2C_FIELD(arg0, s32 *, 0xC) - temp_r1;
}
