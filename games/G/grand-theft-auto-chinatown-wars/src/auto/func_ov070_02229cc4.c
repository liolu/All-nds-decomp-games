/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b7be4();                             /* extern */
s32 func_ov070_02229624();                          /* extern */

s32 func_ov070_02229cc4(s32 arg0) {
    if (func_ov070_02229624() != 0) {
        if (func_020b7be4(arg0 + 0x20) < 0x5A) {
            return 1;
        }
        return 0;
    }
    return 0;
}
