/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020ca180();                    /* extern */
M2C_UNK func_020cb71c();                            /* extern */

void func_020ca14c(s32 arg0, s32 arg1) {
    func_020cb71c();
    if (arg1 == 0) {
        func_020ca180(arg0, 0);
        return;
    }
    func_020ca180(arg0, 1);
}
