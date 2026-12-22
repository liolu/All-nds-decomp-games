/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020b20a0();                     /* extern */
s32 func_020b20b0(); /* extern */
M2C_UNK func_020b8ce0();                            /* extern */

s32 func_020b8d08(void *arg0, M2C_UNK arg1) {
    func_020b8ce0();
    if (M2C_FIELD(arg0, u8 *, 0xC) == 0) {
        func_020b20a0(0);
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, s32 *, 4) = func_020b20b0(0, arg1, 0, arg0 + 8);
    if (M2C_FIELD(arg0, u8 *, 0xC) == 0) {
        func_020b20a0(1);
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        return 1;
    }
    return 0;
}
