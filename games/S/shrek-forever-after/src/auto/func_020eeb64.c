/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020de0dc();                            /* extern */
s32 func_020ecce8();                                /* extern */
M2C_UNK func_020eeb24();                            /* extern */

void func_020eeb64(void) {
    if (func_020ecce8() == 1) {
        func_020de0dc();
        return;
    }
    func_020eeb24();
}
