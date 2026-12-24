/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
s32 func_ov093_022243ec();                       /* extern */

void func_ov093_022243a4(s32 arg0) {
    if (func_ov093_022243ec(arg0 + 0x59C) != 0) {
        if (func_02016cd0(arg0 + 0xBCC) != 0) {
            func_02016c80(arg0 + 0xBCC);
        }
    } else if (func_02016cd0(arg0 + 0xBC4) != 0) {
        func_02016c80(arg0 + 0xBC4);
    }
}
