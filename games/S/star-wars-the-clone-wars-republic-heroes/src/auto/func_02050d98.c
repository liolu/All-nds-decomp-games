/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02050db4();                                /* extern */
s32 func_02050dc4();                                /* extern */

s32 func_02050d98(void) {
    if ((func_02050dc4() != 0) && (func_02050db4() == 0)) {
        return 1;
    }
    return 0;
}
