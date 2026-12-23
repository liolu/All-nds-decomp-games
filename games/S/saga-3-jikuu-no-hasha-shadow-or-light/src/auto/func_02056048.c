/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02056060();                                /* extern */
s32 func_02056094();                             /* extern */

s32 func_02056048(s32 arg0) {
    if (func_02056060() == 0) {
        return 0;
    }
    return func_02056094(arg0);
}
