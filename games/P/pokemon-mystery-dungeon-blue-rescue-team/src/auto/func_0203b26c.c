/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s32 data_020e0578;

s32 func_0203b26c(s32 arg0) {
    return M2C_FIELD((data_020e0578 + (arg0 * 4)), s32 *, 0xF4);
}
