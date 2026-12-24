/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020abdb8();                 /* extern */
M2C_UNK func_020acf1c();                 /* extern */
M2C_UNK func_020ad194();                      /* extern */

void func_ov078_02228bf8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x85) == 0) {
        func_020ad194(arg0 + 0x3C);
        func_020abdb8(arg0 + 0x3C, 0xB4);
        func_020acf1c(arg0 + 0x3C, 1);
        M2C_FIELD(arg0, u8 *, 0x85) = 1U;
    }
}
