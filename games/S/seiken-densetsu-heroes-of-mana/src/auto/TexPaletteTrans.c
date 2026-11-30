/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK func_0200efec();                              /* extern */
M2C_UNK func_0200c778();                      /* extern */
M2C_UNK func_0200c6ac();                        /* extern */
M2C_UNK TexPaletteTransSub(s32);                   /* extern */
extern void *data_ov000_0204d468;
extern M2C_UNK data_ov003_020a4754;

void TexPaletteTrans(void) {
    if (M2C_FIELD(data_ov000_0204d468, s32 *, 0x4B0) != 0) {
        func_0200c778();
        func_0200efec();
        TexPaletteTransSub(M2C_FIELD(data_ov000_0204d468, s32 *, 0x4B0));
        func_0200c6ac();
        M2C_FIELD(data_ov000_0204d468, s32 *, 0x4B0) = 0;
    }
}
