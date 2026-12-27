/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0208f760();        /* extern */
M2C_UNK func_0208f88c();                 /* extern */

void func_0208f714(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    func_0208f760(arg0, arg1, arg3);
    if ((arg1 == 0xFF) && (arg2 == 0xFF)) {
        M2C_FIELD(arg0, u8 *, 0x24) = (u8) (M2C_FIELD(arg0, u8 *, 0x24) & ~3);
        return;
    }
    func_0208f88c(arg0, arg2);
    M2C_FIELD(arg0, u8 *, 0x24) = (u8) (M2C_FIELD(arg0, u8 *, 0x24) | 1);
}
