/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02027eec();                      /* extern */
M2C_UNK func_02027f3c();                      /* extern */

void func_ov003_022911b8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1000) != 0xFF) {
        return;
    }
    func_02027eec(arg0 + 0x1C34);
    M2C_FIELD(arg0, s32 *, 0x1C4C) = 1;
    func_02027f3c(arg0 + 0x1C34);
}
