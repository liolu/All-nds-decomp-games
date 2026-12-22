/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02095568();           /* extern */

void func_020302c0(void *arg0) {
    func_02095568(0xEEEEEEEE, arg0 + 0x100, 0x3000);
    M2C_FIELD(arg0, s8 *, 0x3101) = 1;
}
