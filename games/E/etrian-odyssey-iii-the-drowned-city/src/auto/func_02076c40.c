/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_020765e4();             /* extern */

s32 func_02076c40(void *arg0) {
    func_020765e4(arg0, 8);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 1);
    return 1;
}
