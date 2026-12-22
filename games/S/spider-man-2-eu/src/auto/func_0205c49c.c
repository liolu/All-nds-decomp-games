/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0205aef4();                          /* extern */
s32 func_0205b0e4();                                /* extern */
M2C_UNK func_0205c3a0();                      /* extern */

void func_0205c49c(void *arg0) {
    func_0205aef4(M2C_FIELD(arg0, u8 *, 0x3C));
    func_0205c3a0(arg0);
    M2C_FIELD(arg0, s32 *, 0x30) = func_0205b0e4();
    M2C_FIELD(arg0, s8 *, 0x2C)  = 1;
}
