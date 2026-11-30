/* compiler: 1.2/sp2p3 -profile */
#include "m2c.h"

extern void *data_ov000_0204d468;
extern M2C_UNK data_ov003_020a88f4;

void SetPlanTimer(M2C_UNK arg0) {
    M2C_FIELD(data_ov000_0204d468, s32 *, 0xDC) = (s32) (arg0 * 0x3C);
}
