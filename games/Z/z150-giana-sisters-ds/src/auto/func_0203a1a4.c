/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202ba18();            /* extern */

void func_0203a1a4(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_0202ba18(arg0 + 4, 0xFFFF, arg1);
    }
}
