/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02051de4();                             /* extern */
s32 func_02056950();                        /* extern */
s32 func_02057230();                        /* extern */

s32 func_02057204(s32 arg0, s32 arg1) {
    if (func_02057230(arg0, func_02056950(arg1, func_02051de4(arg1))) != -1) {
        return 1;
    }
    return 0;
}
