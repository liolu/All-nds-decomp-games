#include "m2c.h"

M2C_UNK func_020035ac();                     /* extern */
s32 func_02051c0c();                                /* extern */

s32 func_0200d098(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 4) == 0) {
        return 0;
    }
    func_020035ac(2);
    return func_02051c0c();
}
