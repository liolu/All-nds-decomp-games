/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0207eaac();             /* extern */

void func_020314e8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0) == 0) {
        M2C_FIELD(arg0, u8 *, 1) = 0x51U;
        M2C_FIELD(arg0, u8 *, 2) = (u8) M2C_FIELD(arg0, u8 *, 1);
    }
    func_0207eaac(arg0 + 4, 4);
    func_0207eaac(arg0 + 1, 1);
    func_0207eaac(arg0 + 2, 1);
}
