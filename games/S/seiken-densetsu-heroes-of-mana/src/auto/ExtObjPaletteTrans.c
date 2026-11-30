/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK func_0200efec();                              /* extern */
M2C_UNK func_0200bbf4();                   /* extern */
M2C_UNK func_0200bb28();                     /* extern */
M2C_UNK ExtObjPaletteTransSub(s32);                   /* extern */
extern void *data_ov000_0204d468;
extern M2C_UNK data_ov003_020a5228;

void ExtObjPaletteTrans(void) {
    if (M2C_FIELD(data_ov000_0204d468, s32 *, 0x4B4) != 0) {
        func_0200bbf4();
        func_0200efec();
        ExtObjPaletteTransSub(M2C_FIELD(data_ov000_0204d468, s32 *, 0x4B4));
        func_0200bb28();
        M2C_FIELD(data_ov000_0204d468, s32 *, 0x4B4) = 0;
    }
}
