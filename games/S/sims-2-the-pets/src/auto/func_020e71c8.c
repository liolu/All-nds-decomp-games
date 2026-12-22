/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020babd4();        /* extern */
s32 func_020e5868();                         /* extern */

s32 func_020e71c8(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 0xA0) = func_020e5868(arg1);
    func_020babd4(M2C_FIELD(arg0, s32 *, 0xA0), arg0 + 0xA4, 0x40);
    return 1;
}
