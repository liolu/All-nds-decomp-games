/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02030434(s32 arg0) {
    if (M2C_FIELD(*M2C_FIELD((arg0 + 0xD8 + (M2C_FIELD(arg0, u8 *, 0xD8) * 4)), void ***, 0x14), s32(**)(),
                  0x1C)(M2C_FIELD((arg0 + 0xD8 + (M2C_FIELD(arg0, u8 *, 0xD8) * 4)), void ***, 0x14)) == 4) {
        return 1;
    }
    return 0;
}
