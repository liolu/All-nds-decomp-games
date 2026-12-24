/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b7be4();                             /* extern */
s32 func_ov075_02223238();                          /* extern */

s32 func_ov075_02223268(s32 arg0) {
    if ((func_ov075_02223238() != 0) && (func_020b7be4(arg0 + 0x1C) > 0x8C)) {
        return 1;
    }
    return 0;
}
