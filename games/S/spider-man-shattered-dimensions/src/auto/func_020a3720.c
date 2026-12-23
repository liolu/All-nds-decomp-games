/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020a4ba8();                             /* extern */

s32 func_020a3720(s32 *arg0) {
    if (func_020a4ba8(*arg0 + 0x14) & 0x2A000) {
        return 1;
    }
    if (func_020a4ba8(*arg0 + 0x14) & 0x54000) {
        return 0;
    }
    return 2;
}
