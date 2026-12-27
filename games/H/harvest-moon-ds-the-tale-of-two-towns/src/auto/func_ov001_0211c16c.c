/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffb620();                      /* extern */
M2C_UNK func_ov001_0211c034(); /* extern */

s32 func_ov001_0211c16c(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x48) * 0x10) >> 0x1F) == 1) {
        func_01ffb620(arg0 + 0x20);
    }
    func_ov001_0211c034(arg0, arg1, arg2);
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x48) * 0x10) >> 0x1F) == 1) {
        return 1;
    }
    return 0;
}
