/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020de93c();                    /* extern */
M2C_UNK func_020de958();                         /* extern */
s32 func_020ebaa0();                                /* extern */
extern void *data_02149f58;

void func_020deb04(void) {
    M2C_FIELD(data_02149f58, s32 *, 0x68) = 0;
    if (func_020ebaa0() == 1) {
        func_020de93c(2, 0x8000);
    }
    if (func_020ebaa0() == 1) {
        func_020de958(2);
    }
}
