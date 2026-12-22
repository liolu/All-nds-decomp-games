/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0200b404();                    /* extern */
s32 func_0200bd34();                        /* extern */
M2C_UNK func_0200bd68();               /* extern */

void func_02016510(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 == func_0200bd34(arg2, arg3)) {
        func_0200bd68(arg2, arg3, 0);
    }
    func_0200b404(arg0, arg0 + arg1);
}
