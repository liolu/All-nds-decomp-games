/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020765e4();             /* extern */

s32 func_02076c88(void *arg0) {
    func_020765e4(arg0, 0xA);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 1);
    return 1;
}
