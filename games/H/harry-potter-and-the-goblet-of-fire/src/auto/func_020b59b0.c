/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0206ccb4();                 /* extern */

s32 func_020b59b0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1EC) == 0) {
        func_0206ccb4(0, arg0 + 0x19C);
        func_0206ccb4(0, arg0 + 0x1A4);
        return 1;
    }
    return 0;
}
