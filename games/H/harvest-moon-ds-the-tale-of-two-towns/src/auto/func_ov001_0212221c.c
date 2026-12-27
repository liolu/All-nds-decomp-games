/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0219d6b8;

s32 func_ov001_0212221c(u32 arg0) {
    if ((arg0 >= 0xEAU) && (arg0 < 0xFCU)) {
        return ((arg0 - 0xEA) * 0x48) + (s32) &data_ov001_0219d6b8;
    }
    return 0;
}
