/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02083a10();                    /* extern */
M2C_UNK func_02083bb0();                            /* extern */
M2C_UNK func_02083bc8();                            /* extern */

void func_02083b6c(s32 arg0, s32 arg1) {
    if (arg1 == 1) {
        func_02083bc8();
    } else {
        func_02083bb0();
    }
    func_02083a10(arg0, arg1);
}
