/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200e928();                           /* extern */
s32 func_0200e9d8();                           /* extern */
s32 func_0200ea44();                                /* extern */
s32 func_0200f220();                             /* extern */

s32 func_0200eaf8(s32 *arg0) {
    if ((func_0200ea44() != 0) && (func_0200e928(arg0) == 0) && (func_0200e9d8(arg0) == 0) && (func_0200f220(*arg0) != 0)) {
        return 1;
    }
    return 0;
}
