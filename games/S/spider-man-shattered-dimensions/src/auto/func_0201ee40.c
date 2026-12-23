/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201edc0();                         /* extern */
M2C_UNK func_0201edd0();                         /* extern */
s32 func_020cb954();                                /* extern */

void func_0201ee40(s32 arg0) {
    if (func_020cb954() == 0) {
        func_0201edc0(arg0);
        return;
    }
    func_0201edd0(arg0);
}
