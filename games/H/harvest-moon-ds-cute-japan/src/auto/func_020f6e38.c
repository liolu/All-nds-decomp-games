/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020f531c();                  /* extern */

s32 func_020f6e38(void *arg0) {
    if (func_020f531c(arg0 + 0x10, M2C_FIELD(arg0, void **, 0)) != 0) {
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0), u8 *, 0xD0) != 0) {
            M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
            M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0x14);
        }
        return 1;
    }
    return 0;
}
