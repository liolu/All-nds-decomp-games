/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c230c;

u8 func_020a2070(void *arg0) {
    return M2C_FIELD((data_021c230c + ((M2C_FIELD(arg0, s32 *, 4) - 0xA7) * 4)), u8 *, 0x5D79);
}
