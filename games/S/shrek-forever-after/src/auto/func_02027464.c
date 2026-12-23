/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02020714();                                /* extern */

s32 func_02027464(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xDC) != 0) {
        return func_02020714();
    }
    return 0;
}
