/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02051620();                             /* extern */
M2C_UNK func_020528a8();        /* extern */

void func_02052868(void *arg0, s32 arg1, M2C_UNK arg2) {
    if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
        return;
    }
    func_020528a8(arg0, func_02051620(M2C_FIELD(arg0, s32 *, 0x18)), arg2);
}
