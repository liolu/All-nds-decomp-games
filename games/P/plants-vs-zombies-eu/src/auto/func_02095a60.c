/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020cb4ec();                         /* extern */

void func_02095a60(void *arg0, s32 arg1) {
    if (arg1 < 1) {
        return;
    }
    if (arg1 > 0xD) {
        return;
    }
    func_020cb4ec(arg1);
    M2C_FIELD(arg0, s32 *, 8) = arg1;
}
