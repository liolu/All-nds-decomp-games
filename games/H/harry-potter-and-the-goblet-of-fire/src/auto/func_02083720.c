/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0202f7ac();              /* extern */
M2C_UNK func_0207a318();                            /* extern */

void func_02083720(void *arg0, void *arg1) {
    if (arg0 != NULL) {
        func_0207a318();
        M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 8);
        func_0202f7ac(arg0 + 0xC, arg1 + 0xC);
    }
}
