/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020eb6ec();                      /* extern */
s32 func_020ecc20();                                /* extern */
M2C_UNK func_020ecc34();                         /* extern */

void func_020eb6c4(void *arg0) {
    s32 temp_r6;

    temp_r6 = func_020ecc20();
    if (M2C_FIELD(arg0, s32 *, 0x64) != 2) {
        do {
            func_020eb6ec(arg0 + 0x9C);
        } while (M2C_FIELD(arg0, s32 *, 0x64) != 2);
    }
    func_020ecc34(temp_r6);
}
