#include "m2c.h"

M2C_UNK _ZN6Random5RandAEm(M2C_UNK);                /* extern */
s32 func_02035a80();                                /* extern */
extern s32 data_020f0fd8;

s32 func_0208a5a8(void) {
    s32 temp_r1;

    temp_r1       = data_020f0fd8 + 1;
    data_020f0fd8 = temp_r1;
    if ((temp_r1 >= 0xA) || ((func_02035a80() != 0) && ((s32) data_020f0fd8 >= 2))) {
        _ZN6Random5RandAEm(1);
        return 0;
    }
    return 1;
}
