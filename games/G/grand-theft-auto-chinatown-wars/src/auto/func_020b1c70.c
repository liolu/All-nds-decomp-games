/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a2244();     /* extern */
s32 func_020a22fc();                   /* extern */

void func_020b1c70(s32 arg0, s32 arg1, s32 arg2) {
    if (func_020a22fc(func_020a1988(0), 1, 0) != 0) {
        func_020a2244(func_020a1988(0), arg1, arg0, arg2, 1);
        return;
    }
    if (func_02016cd0(arg0) != 0) {
        func_02016c80(arg0);
    }
}
