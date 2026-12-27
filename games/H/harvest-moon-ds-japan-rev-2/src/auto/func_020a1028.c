/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c230c;

s32 func_020a1028(void *arg0) {
    if ((u32) ((u32) (M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x37) * 0x18) + data_021c230c), s32 *, 0x5DE0) << 0x18) >>
               0x1B) >= 0xAU) {
        return 1;
    }
    return 0;
}
