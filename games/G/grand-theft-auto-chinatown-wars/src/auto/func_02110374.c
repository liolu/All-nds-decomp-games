/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110394();                                /* extern */
s32 func_021103bc();                             /* extern */

s32 func_02110374(s32 arg0) {
    if ((func_02110394() != 0) && (func_021103bc(arg0) != 0)) {
        return 1;
    }
    return 0;
}
