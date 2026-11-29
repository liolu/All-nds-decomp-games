/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK func_0200efec();                              /* extern */
M2C_UNK ObjPaletteTransSub(s32);                   /* extern */
extern void *data_ov000_0204d468;
extern M2C_UNK data_ov003_020a531c;

void ObjPaletteTrans(void) {
    if (M2C_FIELD(data_ov000_0204d468, s32 *, 0x4BC) != 0) {
        func_0200efec();
        ObjPaletteTransSub(M2C_FIELD(data_ov000_0204d468, s32 *, 0x4BC));
        M2C_FIELD(data_ov000_0204d468, s32 *, 0x4BC) = 0;
    }
}
