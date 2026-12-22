/* compiler: 2.0/base */
#include "m2c.h"

void func_02011854(void *arg0) {
    if (M2C_FIELD(arg0, void **, 0x1C8) == NULL) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x218) == 1) {
        M2C_FIELD(arg0, u16 *, 0x152) = (u16) (M2C_FIELD(arg0, u16 *, 0x152) & ~1);
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C8), s8 *, 0x39C) = 0;
}
