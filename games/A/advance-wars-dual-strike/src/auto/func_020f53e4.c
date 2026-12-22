/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_02186ef8;

s32 func_020f53e4(void) {
    if (M2C_FIELD(data_02186ef8, s32 *, 0x3C) == M2C_FIELD(data_02186ef8, s32 *, 0x38)) {
        return 1;
    }
    return 0;
}
