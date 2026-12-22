/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

void *func_020432c8();                      /* extern */
void *func_020432d4();                      /* extern */

s32 func_02041510(void *arg0) {
    return M2C_FIELD(
        func_020432c8(M2C_FIELD(arg0, s32 *, 0),
                      M2C_FIELD(func_020432d4(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4)), s32 *, 0x18)),
        s32 *, 0x10);
}
