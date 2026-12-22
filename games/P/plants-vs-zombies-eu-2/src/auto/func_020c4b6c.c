/* compiler: dsi/1.1 */
#include "m2c.h"

void func_020c4b6c(void *arg0, void *arg1) {
    if (arg1 == NULL) {
        return;
    }
    M2C_FIELD(arg0, M2C_UNK(**)(s32, M2C_UNK, s32), 0x18)(M2C_FIELD(arg0, s32 *, 0x1C), 0, arg1 - M2C_FIELD(arg1, s32 *, -4));
}
