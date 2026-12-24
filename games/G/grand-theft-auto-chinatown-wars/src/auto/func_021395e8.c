/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02139350();             /* extern */
s32 func_021393f0();                       /* extern */
M2C_UNK func_021394a4();                   /* extern */

s32 func_021395e8(s32 arg0, s32 arg1) {
    s32 sp0[11];

    if ((func_02139350(sp0, arg0, arg1) == 0) || (func_021393f0(sp0) == 0)) {
        return 0;
    }
    func_021394a4(sp0);
    return 1;
}
