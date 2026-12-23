/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020ebaa0();                                /* extern */
M2C_UNK func_020eeb24();                            /* extern */
M2C_UNK func_020eeb64();                            /* extern */
M2C_UNK func_020ef1b8();                         /* extern */

void func_02049058(void) {
    if (func_020ebaa0() != 0) {
        func_020eeb64();
    } else {
        func_020eeb24();
    }
    func_020ef1b8(0);
}
