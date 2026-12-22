/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020342ec();                         /* extern */
M2C_UNK func_02052594();                            /* extern */

void func_020506e4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        return;
    }
    func_02052594();
    func_020342ec(M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
}
