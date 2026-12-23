/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_01ffac78();                             /* extern */
M2C_UNK func_0204d868();                    /* extern */

void func_020d1280(s32 arg0, s32 arg1) {
    func_0204d868(arg0, func_01ffac78(arg1));
}
