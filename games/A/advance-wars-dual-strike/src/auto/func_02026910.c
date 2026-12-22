/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_02175b74;

s32 func_02026910(void) {
    return (s32) ((M2C_FIELD(data_02175b74, s16 *, 0x12) + M2C_FIELD(data_02175b74, s16 *, 0x1E)) << 0xF) >> 0x10;
}
