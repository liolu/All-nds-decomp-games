/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02011000();                            /* extern */

void func_020ca8e4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xF0) != 0) {
        func_02011000();
    }
}
