/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020732b4();                      /* extern */
M2C_UNK func_0207e358();                          /* extern */
s32 func_0207e548();                                /* extern */

void func_020733f8(void *arg0) {
    func_0207e358(M2C_FIELD(arg0, u8 *, 0x3C));
    func_020732b4(arg0);
    M2C_FIELD(arg0, s32 *, 0x30) = func_0207e548();
    M2C_FIELD(arg0, s8 *, 0x2C)  = 1;
}
