/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02095ddc();
s32 func_02098908(s32 arg0) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r1 = *(M2C_UNK *) arg0;
    if (!(temp_r1 & 4)) {
        if (!(temp_r1 & 2)) {
            func_02095ddc(0x19, arg0 + 0x28, 0xC);
        } else {
            func_02095ddc(0x1C, arg0 + 0x4C, 3);
        }
    } else if (!(temp_r1 & 2)) {
        func_02095ddc(0x1A, arg0 + 0x28, 9);
    }
    temp_r0 = *(M2C_UNK *) arg0 & 1;
    if (temp_r0 != 0) {
        return temp_r0;
    }
    return func_02095ddc(0x1B, arg0 + 4, 3);
}
