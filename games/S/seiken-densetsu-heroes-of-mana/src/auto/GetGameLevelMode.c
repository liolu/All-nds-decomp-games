/* compiler: 1.2/sp3 -profile */
#include "m2c.h"

extern void *data_ov000_0204d468;
extern M2C_UNK data_ov003_020a8ca4;

s32 GetGameLevelMode(void) {
    return (u32) (M2C_FIELD(data_ov000_0204d468, s32 *, 0xD8) << 0xD) >> 0x1F;
}
