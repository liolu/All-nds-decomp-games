/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff9038();                     /* extern */
s32 func_02021c30();                          /* extern */

s32 func_02019ca0(void *arg0) {
    if (func_01ff9038(arg0, 8) != 0) {
        if (((u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x244), u8 *, 0x76) << 0x1F) >> 0x1F) != 0) {
            return 1;
        }
        return 0;
    }
    if (func_02021c30(M2C_FIELD(arg0, void **, 0x244)) > 0) {
        return 1;
    }
    return 0;
}
