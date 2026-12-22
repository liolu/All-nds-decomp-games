/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_0203f860();                          /* extern */

s32 func_020b7b78(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x23C) == 1) {
        if ((func_0203f860(arg0 + 0x1C0) > 0x1E) && (func_0203f860(arg0 + 0x1FC) == 1)) {
            return 1;
        }
        return 0;
    }
    if (func_0203f860(arg0 + 0x1FC) == 1) {
        return 1;
    }
    return 0;
}
