/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02021a9c();                      /* extern */

void func_02021614(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        return;
    }
    func_02021a9c(arg0 + 0xC);
}
