/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0205edc0(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0xB8), s32 *, 0x658) != 0x1F) {
        return 0;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x198), s32 *, 0xAC) == 4) {
        return 1;
    }
    return 0;
}
