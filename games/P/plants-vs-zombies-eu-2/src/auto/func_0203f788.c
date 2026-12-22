/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020342ec();                         /* extern */

void *func_0203f788(void *arg0) {
    if (((u32) (M2C_FIELD(arg0, s32 *, 0) << 0x1F) >> 0x1F) != 0) {
        func_020342ec(M2C_FIELD(arg0, s32 *, 8));
    }
    return arg0;
}
