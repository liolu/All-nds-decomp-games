#include "m2c.h"

M2C_UNK _Z24InvalidateDataCacheRangePKvj();              /* extern */
extern s32 *data_020839a0;

s32 func_02008600(void) {
    _Z24InvalidateDataCacheRangePKvj(data_020839a0, 4);
    return *data_020839a0;
}
