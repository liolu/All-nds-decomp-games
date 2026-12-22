/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02020b8c();                         /* extern */
s32 func_02022e04();                          /* extern */
M2C_UNK func_02022ec4();                      /* extern */

void func_02022db8(void *arg0, s8 arg1) {
    if (M2C_FIELD(arg0, u8 *, 1) != 0) {
        func_02020b8c(0xC2C);
    }
    if (func_02022e04(arg0) == 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0xF6C) = 1;
    M2C_FIELD(arg0, s8 *, 0xF6D) = arg1;
    func_02022ec4(arg0);
}
