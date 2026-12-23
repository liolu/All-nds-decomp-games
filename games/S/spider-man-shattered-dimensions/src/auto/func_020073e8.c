/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210c650();                         /* extern */
M2C_UNK func_0210c6ec();                         /* extern */
M2C_UNK func_0210ca04();                         /* extern */
M2C_UNK func_0210ca54();                         /* extern */

void func_020073e8(s32 arg0, s32 arg1, s32 arg2) {
    if (arg0 == 0) {
        if (arg1 == 1) {
            func_0210c6ec(arg2);
            return;
        }
        func_0210c650(arg2);
        return;
    }
    if (arg1 == 1) {
        func_0210ca54(arg2);
        return;
    }
    func_0210ca04(arg2);
}
