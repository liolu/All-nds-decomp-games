/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02000e50(void *arg0, s32 arg1) {
    if ((arg1 >= 0) && (arg1 < 3)) {
        M2C_FIELD(arg0, s32 *, 0x60) = arg1;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x60) = -1;
}
