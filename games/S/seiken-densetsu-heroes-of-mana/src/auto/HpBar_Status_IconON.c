/* compiler: 1.2/sp3 -profile */
#include "m2c.h"

extern void *data_ov000_0204d468;
extern M2C_UNK data_ov003_020a8808;

void HpBar_Status_IconON(void) {
    M2C_FIELD(data_ov000_0204d468, s32 *, 0xD0) = (s32) (M2C_FIELD(data_ov000_0204d468, s32 *, 0xD0) & ~0x800);
}
