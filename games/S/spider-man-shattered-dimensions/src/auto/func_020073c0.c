/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0210cac8();                            /* extern */
M2C_UNK func_0210cae8();                            /* extern */
M2C_UNK func_0210cb38();                            /* extern */
M2C_UNK func_0210cb58();                            /* extern */

void func_020073c0(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        if (arg1 == 1) {
            func_0210cae8();
            return;
        }
        func_0210cac8();
        return;
    }
    if (arg1 == 1) {
        func_0210cb58();
        return;
    }
    func_0210cb38();
}
