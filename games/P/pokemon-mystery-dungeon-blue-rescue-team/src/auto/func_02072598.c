/* compiler: 1.2/sp4 */
#include "m2c.h"

extern void *data_02134814;

void func_02072598(s32 arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(data_02134814, s32 *, 0x80) + (arg0 * 0x10)), s32 *, 0x14) = arg1;
}
