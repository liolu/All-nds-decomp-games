/* compiler: 1.2/sp3 -profile */
#include "m2c.h"

extern M2C_UNK data_ov003_020aa724;
extern M2C_UNK data_ov003_020b22e0;

s32 WH_GetLastError(void) {
    return M2C_FIELD(&data_ov003_020b22e0, s32 *, 0x20);
}
