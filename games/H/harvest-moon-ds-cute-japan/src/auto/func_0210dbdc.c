/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020f7600();             /* extern */

void func_0210dbdc(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x646) == 0) {
        return;
    }
    func_020f7600(arg0, 1);
    M2C_FIELD(arg0, u8 *, 0x646) = 0U;
}
