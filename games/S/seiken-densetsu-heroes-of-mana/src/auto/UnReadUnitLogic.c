/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK Sys_UnloadOverlayByIndex(M2C_UNK);                     /* extern */
extern void *data_ov000_0204d468;
extern M2C_UNK data_ov003_020a601c;

void UnReadUnitLogic(void) {
    if (((u32) (M2C_FIELD(data_ov000_0204d468, s32 *, 0x20) << 5) >> 0x1F) != 0) {
        if (((u32) (M2C_FIELD(data_ov000_0204d468, s32 *, 0xC8) << 0x1E) >> 0x1F) != 0) {
            Sys_UnloadOverlayByIndex(5);
        } else {
            Sys_UnloadOverlayByIndex(4);
        }
    }
    M2C_FIELD(data_ov000_0204d468, s32 *, 0x20) = (s32) (M2C_FIELD(data_ov000_0204d468, s32 *, 0x20) & ~0x04000000);
}
