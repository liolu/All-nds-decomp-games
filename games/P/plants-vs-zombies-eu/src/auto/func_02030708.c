/* compiler: dsi/1.1 */
#include "m2c.h"

extern void *data_021053a0;

void func_02030708(s32 arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(data_021053a0, s32 *, 0x90) + (arg0 * 0x10)), s32 *, 0x14) = arg1;
}
