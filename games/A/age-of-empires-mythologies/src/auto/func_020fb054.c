/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020fbfb0();                                /* extern */
s32 func_020fcc58();                             /* extern */
M2C_UNK func_020fcc84();                         /* extern */

void func_020fb054(s32 arg0) {
    if ((func_020fbfb0() != 0) && (func_020fcc58(arg0) != 0)) {
        func_020fcc84(arg0);
    }
}
