/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_021225dc();                         /* extern */

void func_02002340(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x28) == 0) {
        return;
    }
    func_021225dc(M2C_FIELD(arg0, s32 *, 0x24));
    M2C_FIELD(arg0, u8 *, 0x28) = 0U;
}
