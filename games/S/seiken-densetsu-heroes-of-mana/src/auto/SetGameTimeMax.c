/* compiler: 1.2/sp2p3 -profile */
#include "m2c.h"

extern void *data_ov000_0204d468;
extern M2C_UNK data_ov003_020a8914;

void SetGameTimeMax(M2C_UNK arg0) {
    M2C_FIELD(data_ov000_0204d468, s32 *, 0xE0)  = arg0;
    M2C_FIELD(data_ov000_0204d468, s32 *, 0x208) = 0;
}
