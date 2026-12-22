/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02008b4c();             /* extern */
M2C_UNK func_02008bd4();                            /* extern */

void func_02009044(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x122) = 0;
    if (M2C_FIELD(arg0, u16 *, 0x11C) != 9) {
        func_02008bd4();
        return;
    }
    func_02008b4c(arg0, 1);
}
