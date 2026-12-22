/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02021d50();                      /* extern */

void func_020218d0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        return;
    }
    func_02021d50(arg0 + 0xC);
}
