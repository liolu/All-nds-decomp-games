/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02008ae8();                   /* extern */

s32 func_020091b0(s32 arg0) {
    if (func_02008ae8(5, (arg0 << 8) & 0x7F00, 0) >= 0) {
        return 1;
    }
    return 0;
}
