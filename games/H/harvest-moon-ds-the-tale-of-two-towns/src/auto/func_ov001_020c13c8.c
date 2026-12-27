/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_02052698;

s32 func_ov001_020c13c8(void) {
    if (((u32) (M2C_FIELD(&data_02052698, s32 *, 0x48) * 0x10) >> 0x1F) == 0) {
        return 1;
    }
    return 0;
}
