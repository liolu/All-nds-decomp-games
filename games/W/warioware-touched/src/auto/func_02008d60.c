/* compiler: 1.2/base */
#include "m2c.h"

s16 func_0207af50();                                /* extern */
M2C_UNK func_02083b7c();                            /* extern */
M2C_UNK func_02083fb8();                         /* extern */

void func_02008d60(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 2) != 0) {
        return;
    }
    M2C_FIELD(arg0, u8 *, 2) = 1U;
    func_02083b7c();
    M2C_FIELD(arg0, s16 *, 0) = func_0207af50();
    func_02083fb8(0xD01);
}
