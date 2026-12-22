/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_02053ad8(void *arg0, s32 arg1) {
    if ((arg1 < 0) || (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 4))) {
        return NULL;
    }
    return arg0 + 8 + (arg1 * 0x10);
}
