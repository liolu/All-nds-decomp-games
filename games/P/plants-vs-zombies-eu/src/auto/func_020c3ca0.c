/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020b5484();                            /* extern */
M2C_UNK func_020be19c();            /* extern */

void func_020c3ca0(void *arg0) {
    func_020b5484();
    func_020be19c(arg0 + 0x26C, M2C_FIELD(arg0, s32 *, 0x108), M2C_FIELD(arg0, s32 *, 0x10C));
}
