/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02126b38();                                /* extern */
s32 func_02126b58();                             /* extern */

s32 func_02126534(s32 arg0) {
    if ((arg0 >= 0) && (func_02126b38() != 0) && (func_02126b58(arg0) == 0)) {
        return 1;
    }
    return 0;
}
