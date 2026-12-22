/* compiler: dsi/1.1 */
#include "m2c.h"

void func_02045d9c(void **arg0, s32 arg1, s32 arg2, s32 arg3) {
    if ((arg3 != 0) && (arg3 != 1)) {
        return;
    }
    M2C_FIELD(*arg0, M2C_UNK(**)(void **, s32), 0x68)(arg0, arg3);
}
