/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02077b7c(void *arg0, s32 arg1) {
    u16 *temp_r3;

    temp_r3  = M2C_FIELD(arg0, u16 **, 4);
    *temp_r3 = (0x3C & (arg1 * 4)) | (*temp_r3 & ~0x3C);
}
