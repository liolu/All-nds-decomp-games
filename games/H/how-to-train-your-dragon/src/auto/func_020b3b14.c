/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b3b58();                             /* extern */
M2C_UNK func_020b3b64();                         /* extern */
s32 func_020b3b88();                             /* extern */
M2C_UNK func_020b3d7c();                         /* extern */
s32 func_020b3dc0();                             /* extern */

s32 func_020b3b14(s32 arg0) {
    if (func_020b3b58() != 0) {
        func_020b3d7c(arg0);
    }
    func_020b3b64(arg0);
    if (func_020b3b88(arg0) == 0) {
        return 1;
    }
    if ((func_020b3b58(arg0) != 0) && (func_020b3dc0(arg0) == 0)) {
        return 2;
    }
    return 0;
}
