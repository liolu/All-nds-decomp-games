/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020cf144();                     /* extern */
M2C_UNK func_020cf298(); /* extern */

void func_0208437c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xEB9) == 0) {
        return;
    }
    func_020cf144(2);
    M2C_FIELD((void *) 0x04001040, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0xD38);
    M2C_FIELD((void *) 0x04001040, s16 *, 4) = 0xC0;
    func_020cf298(2, arg0 + 0xD3A, 0x04001040, 2);
}
