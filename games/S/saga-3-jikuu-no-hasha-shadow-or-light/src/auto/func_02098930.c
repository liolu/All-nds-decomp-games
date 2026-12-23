/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0204d5ac();                        /* extern */
void *func_0208edf4();                              /* extern */

s32 func_02098930(void) {
    if (func_0204d5ac(M2C_FIELD(func_0208edf4(), s32 *, 0x40) + 0x30, 0xBD) != 0) {
        return 1;
    }
    return 0;
}
