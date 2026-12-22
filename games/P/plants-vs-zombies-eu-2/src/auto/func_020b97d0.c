/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02027ec0();                        /* extern */
M2C_UNK func_0202975c();            /* extern */
M2C_UNK func_020b9cac();             /* extern */

s32 func_020b97d0(void *arg0, s32 arg1, s16 arg2) {
    M2C_FIELD(arg0, s32 *, 0xB8) = arg1;
    if (func_02027ec0(M2C_FIELD(arg0, s32 *, 0x40), arg2) == 0) {
        return 0;
    }
    func_0202975c(arg0 + 0x44, func_02027ec0(M2C_FIELD(arg0, s32 *, 0x40), arg2), M2C_FIELD(arg0, s32 *, 0x3C));
    M2C_FIELD(arg0, s16 *, 0xCC) = arg2;
    func_020b9cac(arg0, 0);
    func_0202975c(arg0 + 0x44, func_02027ec0(M2C_FIELD(arg0, s32 *, 0x40), arg2), M2C_FIELD(arg0, s32 *, 0x3C));
    return 1;
}
