/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s32 data_020e0550;

s32 func_02037dd0(s32 arg0) {
    return M2C_FIELD((data_020e0550 + (arg0 * 4)), s32 *, 4);
}
