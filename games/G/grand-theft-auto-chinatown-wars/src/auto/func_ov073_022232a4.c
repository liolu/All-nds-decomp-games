/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();                   /* extern */
s32 func_ov073_02220d74();            /* extern */

s32 func_ov073_022232a4(s32 arg0) {
    M2C_UNK sp0;

    func_02002008(&sp0);
    if (func_ov073_02220d74(arg0, &sp0) == 0) {
        return 1;
    }
    return 0;
}
