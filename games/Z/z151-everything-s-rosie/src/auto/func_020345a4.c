/* compiler: dsi/1.1 */
#include "m2c.h"

void func_020345a4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x34) != 1) {
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(void *, s32), 0x64)(arg0, M2C_FIELD(arg0, s32 *, 0x58));
}
