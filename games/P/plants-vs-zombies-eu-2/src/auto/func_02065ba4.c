/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0206ea30();                          /* extern */

s32 func_02065ba4(void *arg0) {
    if ((func_0206ea30(M2C_FIELD(arg0, void **, 0xB8)) != 0) ||
        (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x658) == 0x15)) {
        return 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x5AE4) == 3) {
        return 1;
    }
    return 0;
}
