/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a8364();
extern M2C_UNK data_021ec7a8;
s32 func_ov088_02227184(s32 arg0) {
    unsigned int var_r0;
    var_r0 = *((u8 *) (((s8 *) arg0) + 0x2375));
    if (var_r0 == 0) {
        func_020a8364((s32) (&data_021ec7a8), 0x4CD, 0, 0xD2, 1, 1, 1, 1);
        var_r0                             = 0x2375;
        *((u8 *) (((s8 *) arg0) + var_r0)) = 1U;
    }
    return (s32) var_r0;
}
