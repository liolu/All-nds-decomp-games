/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02008ae8();                   /* extern */

s32 func_0200a7e0(void) {
    if (func_02008ae8(9, 0x03004200, 0) >= 0) {
        return 1;
    }
    return 0;
}
