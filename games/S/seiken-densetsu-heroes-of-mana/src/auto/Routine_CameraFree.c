/* compiler: 1.2/sp3 -profile */
#include "m2c.h"

extern void *data_ov000_0204d468;

void Routine_CameraFree(void) {
    M2C_FIELD(data_ov000_0204d468, s32 *, 0x14) = (s32) (M2C_FIELD(data_ov000_0204d468, s32 *, 0x14) & ~0x2000);
}
