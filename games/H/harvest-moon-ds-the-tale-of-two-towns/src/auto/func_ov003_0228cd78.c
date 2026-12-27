/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_020039a0();         /* extern */
void *func_ov003_0228c0dc();                 /* extern */
extern M2C_UNK data_ov003_022a5094;

s32 func_ov003_0228cd78(s32 arg0) {
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(func_ov003_0228c0dc(0x10), u8 *, 0xD0C) << 0x1C) >> 0x1C;
    if (((temp_r0 == 0) || (temp_r0 == 6)) && (func_020039a0(arg0 + 0xC, &data_ov003_022a5094, 8) == 0)) {
        return 8;
    }
    return 0;
}
