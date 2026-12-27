#include "m2c.h"

M2C_UNK func_0202a014();                /* extern */
s32 func_02080208();                                /* extern */

void func_02080000(void *arg0, M2C_UNK arg1) {
    if (func_02080208() == 0) {
        return;
    }
    func_0202a014(arg1, M2C_FIELD(arg0, s32 *, 0x10));
}
