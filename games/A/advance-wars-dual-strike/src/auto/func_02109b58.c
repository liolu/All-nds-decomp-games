/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_022d708c;

void func_02109b58(s32 arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(data_022d708c, s32 *, 0x80) + (arg0 * 0x10)), s32 *, 0x14) = arg1;
}
