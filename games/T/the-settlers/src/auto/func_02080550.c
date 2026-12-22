/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02080624();       /* extern */

void func_02080550(void *arg0, void *arg1) {
    if (func_02080624(arg0, M2C_FIELD(arg1, u16 *, 8), arg0 + 0x200, 0x32) != 0) {
        M2C_FIELD(arg0, u16 *, 0x264) = (u16) (M2C_FIELD(arg0, u16 *, 0x264) + 1);
    }
}
