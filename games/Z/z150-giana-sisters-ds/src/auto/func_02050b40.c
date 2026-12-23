/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02010a54();                            /* extern */
s32 func_020396c4();                             /* extern */

void func_02050b40(void) {
    if (func_020396c4(0xB0) != 0) {
        func_02010a54();
    }
}
