/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02085064();                                /* extern */
s32 func_020850b4();                                /* extern */

s32 func_02006048(void) {
    if (func_02085064() != 0x3130) {
        return 0;
    }
    if (func_020850b4() == 0x50575A52) {
        return 1;
    }
    return 0;
}
