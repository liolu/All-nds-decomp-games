/* compiler: 1.2/sp3 -profile */
#include "m2c.h"

extern void *data_ov000_0204d468;
extern M2C_UNK data_ov003_020a2120;

void ModelWorkInit(void) {
    M2C_FIELD(data_ov000_0204d468, s16 *, 0x2D6) = 0;
    M2C_FIELD(data_ov000_0204d468, s32 *, 0x2CC) = 0;
    M2C_FIELD(data_ov000_0204d468, s16 *, 0x2D4) = 0;
}
