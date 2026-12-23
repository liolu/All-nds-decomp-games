/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0202b610();                                /* extern */

s32 func_0202b694(u8 *arg0, u8 arg1) {
    if (*arg0 != arg1) {
        *arg0 = arg1;
        return func_0202b610();
    }
    return 0;
}
