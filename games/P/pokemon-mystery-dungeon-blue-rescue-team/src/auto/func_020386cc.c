/* compiler: 1.2/sp4 */
#include "m2c.h"

extern void *data_020e0550;

s32 func_020386cc(void) {
    return M2C_FIELD(data_020e0550, s16 *, 0x6C) +
           (M2C_FIELD(data_020e0550, s16 *, 0x72) * M2C_FIELD(data_020e0550, s16 *, 0x70));
}
