/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02020b8c();                         /* extern */
M2C_UNK func_02024eac();             /* extern */
M2C_UNK func_02024fd8();                      /* extern */

void func_02022258(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u8 *, 1) == 0) {
        func_02020b8c(0x8C5);
    }
    func_02024eac(arg0, arg1);
    func_02024fd8(arg0);
}
