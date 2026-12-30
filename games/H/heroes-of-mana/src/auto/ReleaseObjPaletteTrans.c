/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK ReleaseObjPaletteTransSub();                      /* extern */
extern void *data_ov000_02051548;

void ReleaseObjPaletteTrans(void) {
    if (M2C_FIELD(data_ov000_02051548, s32 *, 0x4BC) != 0) {
        ReleaseObjPaletteTransSub();
        M2C_FIELD(data_ov000_02051548, s32 *, 0x4BC) = 0;
    }
}
