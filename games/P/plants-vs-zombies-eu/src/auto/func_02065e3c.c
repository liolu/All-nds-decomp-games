/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0207b084();                             /* extern */

void func_02065e3c(void *arg0, s32 *arg1, s32 arg2) {
    if ((func_0207b084(arg2) != 0) || (arg2 == 0xB)) {
        *arg1 += 0xF;
    }
    if ((arg2 != 0x15) && (arg2 != 0x2E)) {

    } else {
        *arg1 -= 0xF;
    }
    if ((M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x658) == 0x2B) && (M2C_FIELD(arg0, s32 *, 0x5AE4) == 7)) {
        *arg1 -= 0x19;
    }
}
