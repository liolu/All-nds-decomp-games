/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020295ac();                            /* extern */
M2C_UNK func_020295c0();                            /* extern */

s32 func_02028840(s32 arg0, void *arg1) {
    func_020295ac();
    func_020295c0();
    return M2C_FIELD(arg1, s32 *, -0x18) - 0x20;
}
