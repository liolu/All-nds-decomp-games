/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210ae60();               /* extern */
M2C_UNK func_0210aeac();                         /* extern */

void func_020084d8(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        if (arg2 != 0) {
            func_0210ae60(1, arg1, 1);
            return;
        }
        func_0210ae60(1, arg1, 0);
        return;
    }
    func_0210aeac(arg1);
}
