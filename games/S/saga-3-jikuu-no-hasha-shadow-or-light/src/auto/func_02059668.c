/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02059668(void *arg0, u32 arg1) {
    if ((arg1 >= 0x10U) && (arg1 <= 0x80U) && (arg1 == (M2C_FIELD(arg0, u8 *, 0xA) + 0x10)) &&
        (M2C_FIELD(arg0, u16 *, 0) == 1)) {
        return 1;
    }
    return 0;
}
