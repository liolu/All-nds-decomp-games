/* compiler: 1.2/sp3 */
#include "m2c.h"

s16 func_02034268(s32 arg0, s32 arg1, s32 arg2) {
    return M2C_FIELD((arg0 + (arg1 * 0x10) + (arg2 * 2)), s16 *, 0xEC00);
}
