/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0224a6c0;

s32 func_01ffcd64(s32 arg0) {
    return M2C_FIELD(&data_ov001_0224a6c0, s32 *, 4) & arg0;
}
