/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020b33f4(); /* extern */

void func_020b32e4(M2C_UNK arg0, void *arg1, s32 arg2) {
    func_020b33f4(arg0, arg1, M2C_FIELD(arg1, s32 *, 0xC) + (arg2 * 4), 1);
}
