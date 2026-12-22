/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_020186bc();                         /* extern */

void func_0206744c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x5C) == 0) {
        func_020186bc(0xA);
    }
    M2C_FIELD(arg0, s32 *, 0x5C) = 1;
}
