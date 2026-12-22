/* compiler: dsi/1.1 */
#include "m2c.h"

void func_0204b554(void **arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    if (arg3 == 3) {
        M2C_FIELD(*arg0, M2C_UNK(**)(void **, M2C_UNK, M2C_UNK, M2C_UNK, s32), 0x10C)(arg0, arg1, arg2, 2, 1);
        return;
    }
    if (arg3 >= 0) {
        M2C_FIELD(*arg0, M2C_UNK(**)(void **, M2C_UNK, M2C_UNK, M2C_UNK, s32), 0x10C)(arg0, arg1, arg2, 0, arg3);
        return;
    }
    M2C_FIELD(*arg0, M2C_UNK(**)(void **, M2C_UNK, M2C_UNK, M2C_UNK, s32), 0x10C)(arg0, arg1, arg2, 1, 0 - arg3);
}
