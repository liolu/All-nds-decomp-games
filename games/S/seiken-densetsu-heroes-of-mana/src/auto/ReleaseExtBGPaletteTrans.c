/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK ReleaseExtBGPaletteTransSub();                      /* extern */
extern void *data_ov000_0204d468;
extern M2C_UNK data_ov003_020a52d0;

void ReleaseExtBGPaletteTrans(void) {
    if (M2C_FIELD(data_ov000_0204d468, s32 *, 0x4B8) != 0) {
        ReleaseExtBGPaletteTransSub();
        M2C_FIELD(data_ov000_0204d468, s32 *, 0x4B8) = 0;
    }
}
