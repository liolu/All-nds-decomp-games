/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02007014();                            /* extern */

void func_02014bf0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) == 0) {
        return;
    }
    func_02007014();
    M2C_FIELD(arg0, s32 *, 0xC)  = 0;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
