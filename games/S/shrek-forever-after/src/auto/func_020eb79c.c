/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020eb3f4();                            /* extern */
s32 func_020ecc20();                                /* extern */
M2C_UNK func_020ecc34();                         /* extern */

void func_020eb79c(void) {
    s32 temp_r4;

    temp_r4 = func_020ecc20();
    func_020eb3f4();
    func_020ecc34(temp_r4);
}
