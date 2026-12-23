/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02010ad4();            /* extern */

void func_02010bac(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
        func_02010ad4(arg0, M2C_FIELD(arg0, s32 *, 0x4C), 1);
    }
}
