/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02072d68();                            /* extern */

void func_02074090(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x44) == 0) {
        return;
    }
    func_02072d68();
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
}
