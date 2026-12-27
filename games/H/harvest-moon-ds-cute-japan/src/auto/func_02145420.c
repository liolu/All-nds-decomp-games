/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02145324();                      /* extern */
M2C_UNK func_0214dd10();                          /* extern */
s32 func_0214df00();                                /* extern */

void func_02145420(void *arg0) {
    func_0214dd10(M2C_FIELD(arg0, u8 *, 0x3C));
    func_02145324(arg0);
    M2C_FIELD(arg0, s32 *, 0x30) = func_0214df00();
    M2C_FIELD(arg0, s8 *, 0x2C)  = 1;
}
