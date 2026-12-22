#include "m2c.h"

M2C_UNK func_0203a9d4();                            /* extern */
M2C_UNK func_0207d204();                         /* extern */

void func_0203b594(void *arg0) {
    func_0203a9d4();
    if (M2C_FIELD(arg0, s32 *, 0x48) == 0) {
        return;
    }
    func_0207d204(M2C_FIELD(arg0, s32 *, 0x44));
}
