/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02021a78();                      /* extern */

void func_020215f8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        return;
    }
    func_02021a78(arg0 + 0xC);
}
