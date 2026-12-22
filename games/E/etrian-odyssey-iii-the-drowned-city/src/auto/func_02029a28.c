/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02034968();           /* extern */
extern M2C_UNK data_020fe780;

u32 func_02029a28(M2C_UNK arg0, s32 arg1) {
    s32 temp_r6;

    temp_r6 = M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), s32 *, 0x121C);
    func_02034968(arg0, temp_r6, arg1);
    M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), s32 *, 0x121C) =
        (s32) (M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), s32 *, 0x121C) + arg1);
    return (u32) (temp_r6 << 0xB) >> 0x10;
}
