/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020163e0(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x48) == 0xA00) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x24), s8 *, 0xC7) = 2;
        M2C_FIELD(arg0, s8 *, 0x4A)                           = 2;
    }
    M2C_FIELD(arg0, s8 *, 0x42)  = 0;
    M2C_FIELD(arg0, s16 *, 0x40) = 0x1E;
    return 1;
}
