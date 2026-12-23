/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_01ffb8b4();                             /* extern */

s32 func_020a9650(void *arg0) {
    if (func_01ffb8b4(M2C_FIELD(M2C_FIELD(arg0, void **, 0x74), s32 *, 0x2C)) != 0) {
        return 1;
    }
    return 0;
}
