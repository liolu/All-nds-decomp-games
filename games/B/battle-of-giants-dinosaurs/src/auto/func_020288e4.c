/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0205a3cc();                      /* extern */
M2C_UNK func_0205a3e4();                      /* extern */

void func_020288e4(void *arg0) {
    u8 var_r1;

    if (M2C_FIELD(arg0, s32 *, 0xB0) != 0) {
        func_0205a3e4(arg0 + 0xA8);
        if (M2C_FIELD(arg0, s32 *, 0xB0) == 2) {
            if (M2C_FIELD(arg0, u8 *, 0xB4) == 0) {
                var_r1 = 1;
            } else {
                var_r1 = 0;
            }
            M2C_FIELD(arg0, u8 *, 0xB4) = var_r1;
            func_0205a3cc(arg0 + 0xA8);
            M2C_FIELD(arg0, s32 *, 0xB0) = 1;
        }
    }
}
