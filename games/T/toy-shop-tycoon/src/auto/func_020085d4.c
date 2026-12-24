#include "m2c.h"

M2C_UNK _Z24InvalidateDataCacheRangePKvj();             /* extern */
extern void *data_020839a0;

s32 func_020085d4(void) {
    _Z24InvalidateDataCacheRangePKvj(data_020839a0 + 4, 4);
    return M2C_FIELD(data_020839a0, s32 *, 4);
}
