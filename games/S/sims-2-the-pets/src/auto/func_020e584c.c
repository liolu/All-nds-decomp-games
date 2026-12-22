/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_0214cd28;

void func_020e584c(s32 arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(data_0214cd28, s32 *, 0x80) + (arg0 * 0x10)), s32 *, 0x14) = arg1;
}
