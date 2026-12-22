/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02029de4(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0xA4) & 1) {
        return 1;
    }
    return 0;
}
