/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02017f30();            /* extern */

void func_02018054(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
        func_02017f30(arg0, M2C_FIELD(arg0, s32 *, 0x4C), 1);
    }
}
