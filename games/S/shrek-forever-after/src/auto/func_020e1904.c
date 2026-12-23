/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020eb1bc();                             /* extern */

s32 func_020e1904(u16 *arg0) {
    if (func_020eb1bc(*arg0) == 0) {
        return 1;
    }
    return 0;
}
