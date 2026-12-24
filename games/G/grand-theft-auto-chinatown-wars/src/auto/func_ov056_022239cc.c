/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov056_022239ec();                       /* extern */

s32 func_ov056_022239cc(s32 arg0) {
    if ((func_ov056_022239ec() != 0) || (func_ov056_022239ec(arg0 + 0x48) != 0)) {
        return 1;
    }
    return 0;
}
