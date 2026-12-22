/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020641d4();                            /* extern */

void func_020641e4(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0xC) = (u8) (M2C_FIELD(arg0, u8 *, 0xC) | 8);
    func_020641d4();
}
