/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02005424();                /* extern */
M2C_UNK func_02007cc0();                            /* extern */
M2C_UNK func_02007cd4();                            /* extern */

void func_02008950(s32 arg0, s32 arg1, s32 arg2) {
    func_02007cc0();
    M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0x3C) = arg2;
    func_02005424(arg0 + 0x3C + (arg1 * 4), 4);
    func_02007cd4();
}
