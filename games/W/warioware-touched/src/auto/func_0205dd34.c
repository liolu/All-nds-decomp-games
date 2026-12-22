/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0205dd80();             /* extern */

void func_0205dd34(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0xEC) < 0x1E) {
        return;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x29B0), u8 *, 0x26) == 0) {
        return;
    }
    func_0205dd80(arg0, 0);
}
