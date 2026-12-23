/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0208b558();                   /* extern */

s32 func_0208d9a8(s32 arg0) {
    if (func_0208b558(5, 0x7F00 & (arg0 << 8), 0) >= 0) {
        return 1;
    }
    return 0;
}
