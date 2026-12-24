/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b7cc0();                    /* extern */
M2C_UNK func_ov070_02226f88();                   /* extern */
s32 func_ov070_02229624();                          /* extern */

s32 func_ov070_022295fc(s32 arg0, s32 arg1) {
    if (func_ov070_02229624() == 0) {
        return 0;
    }
    func_020b7cc0(arg0 + 0x20, arg1);
    func_ov070_02226f88(arg0);
    return 1;
}
