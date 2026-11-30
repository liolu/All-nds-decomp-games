/* compiler: 1.2/sp3 -profile */
#include "m2c.h"

extern void *data_ov000_0204d468;
extern M2C_UNK data_ov003_020a8974;

void Routine_SetEvPosFadeIn(void) {
    M2C_FIELD(data_ov000_0204d468, s32 *, 0x20) = (s32) (M2C_FIELD(data_ov000_0204d468, s32 *, 0x20) | 0x10000);
}
