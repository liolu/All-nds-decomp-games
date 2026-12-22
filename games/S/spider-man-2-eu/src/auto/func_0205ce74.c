/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_02166780;

void func_0205ce74(s32 arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(data_02166780, s32 *, 0x7C) + (arg0 * 0x10)), s32 *, 0x14) = arg1;
}
