/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201b734();                         /* extern */
M2C_UNK func_0201b740();                         /* extern */
M2C_UNK func_02095730();                            /* extern */
s32 func_020958b4();                             /* extern */

void func_0201b6fc(s32 arg0) {
    func_02095730();
    if (func_020958b4(arg0) == 0) {
        func_0201b734(arg0);
        return;
    }
    func_0201b740(arg0);
}
