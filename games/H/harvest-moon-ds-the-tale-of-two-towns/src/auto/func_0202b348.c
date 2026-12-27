/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020281a8();                /* extern */
extern s32 data_02061ee0;

s32 func_0202b348(s32 arg0) {
    s32 temp_r5;

    temp_r5 = arg0 * 0x24;
    func_020281a8(data_02061ee0 + 0x40 + temp_r5, 4);
    return M2C_FIELD((data_02061ee0 + temp_r5), s32 *, 0x40);
}
