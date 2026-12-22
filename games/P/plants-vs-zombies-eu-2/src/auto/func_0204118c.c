/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020411b4();                         /* extern */

void *func_0204118c(void *arg0) {
    func_020411b4(arg0 + 0x18);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 8)    = 0;
    M2C_FIELD(arg0, s32 *, 4)    = 0;
    return arg0;
}
