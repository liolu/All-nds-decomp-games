/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffb9a8();               /* extern */

s32 func_02063628(s32 arg0, void **arg1) {
    func_01ffb9a8(arg0, 1, *M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 1));
    return 1;
}
