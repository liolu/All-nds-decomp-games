/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cf4b4();                            /* extern */

void func_0206168c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC0) != 0) {
        func_020cf4b4();
        M2C_FIELD(arg0, s8 *, 0x1D) = 0;
    }
}
