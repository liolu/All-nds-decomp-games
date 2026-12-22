#include "m2c.h"

M2C_UNK func_0203c9f0();                            /* extern */
M2C_UNK func_0207d204();                         /* extern */

void func_0203c570(void *arg0) {
    func_0203c9f0();
    if (M2C_FIELD(arg0, s32 *, 0x48) == 0) {
        return;
    }
    func_0207d204(M2C_FIELD(arg0, s32 *, 0x44));
}
