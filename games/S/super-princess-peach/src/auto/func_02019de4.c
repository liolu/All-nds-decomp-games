/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02002750(s32, s32, s32, s32);          /* extern */
M2C_UNK func_020c85d8(s32, s32);                    /* extern */

void func_02019de4(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x13) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x15) == 0) {
        return;
    }
    if (arg1 != -1) {
        func_020c85d8(temp_r0, M2C_FIELD(arg0, s32 *, 0xC));
    }
    func_02002750(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC), arg1);
    M2C_FIELD(arg0, u8 *, 0x15) = 0U;
}
