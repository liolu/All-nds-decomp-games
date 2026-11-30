/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK func_0200efec();                              /* extern */
M2C_UNK func_0200bd48();                    /* extern */
M2C_UNK func_0200bc64();                      /* extern */
M2C_UNK ExtBGPaletteTransSub(s32);                   /* extern */
extern void *data_ov000_0204d468;
extern M2C_UNK data_ov003_020a52a4;

void ExtBGPaletteTrans(void) {
    if (M2C_FIELD(data_ov000_0204d468, s32 *, 0x4B8) != 0) {
        func_0200bd48();
        func_0200efec();
        ExtBGPaletteTransSub(M2C_FIELD(data_ov000_0204d468, s32 *, 0x4B8));
        func_0200bc64();
        M2C_FIELD(data_ov000_0204d468, s32 *, 0x4B8) = 0;
    }
}
