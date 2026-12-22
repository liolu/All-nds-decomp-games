/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02036d80(void *arg0) {
    if (*(s32 *) 0x04000600 & 1) {
        return -1;
    }
    M2C_FIELD(arg0, u16 *, 0) = (u16) * (u16 *) 0x04000630;
    M2C_FIELD(arg0, u16 *, 2) = (u16) * (u16 *) 0x04000632;
    M2C_FIELD(arg0, u16 *, 4) = (u16) * (u16 *) 0x04000634;
    return 0;
}
