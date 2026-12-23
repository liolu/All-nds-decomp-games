/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020abc04();                            /* extern */
M2C_UNK func_020abc24();                            /* extern */
M2C_UNK func_020abc94();                            /* extern */
M2C_UNK func_020abcb4();                            /* extern */

void func_02006850(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        if (arg1 == 1) {
            func_020abc24();
            return;
        }
        func_020abc04();
        return;
    }
    if (arg1 == 1) {
        func_020abcb4();
        return;
    }
    func_020abc94();
}
