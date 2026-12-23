/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02052210();                             /* extern */

s32 func_02066414(s32 arg0) {
    if (func_02052210(arg0 + 4) != 0) {
        return 1;
    }
    return 0;
}
