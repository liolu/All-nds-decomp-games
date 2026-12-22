/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_021c92b8;

void func_02093e48(s32 arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(data_021c92b8, s32 *, 0x84) + (arg0 * 0x10)), s32 *, 0x14) = arg1;
}
