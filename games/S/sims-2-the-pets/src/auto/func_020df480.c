/* compiler: 1.2/sp3 */
#include "m2c.h"

s16 func_020df480(void *arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * 0xC) + M2C_FIELD(arg0, s32 *, 8)), s16 *, 4);
}
