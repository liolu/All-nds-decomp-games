/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02020b8c();                         /* extern */
M2C_UNK func_02022e68();                      /* extern */
M2C_UNK func_02023130();             /* extern */

void func_02022d3c(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 1) != 0) {
        func_02020b8c(0xC1C);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x14);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02022e68(arg0);
            return;
        case 1:
            if (M2C_FIELD(arg0, u8 *, 0) == 0) {
                func_02020b8c(0xC89);
            }
            func_02023130(arg0, 2);
            return;
        default:
            func_02020b8c(0xC24);
            return;
    }
}
