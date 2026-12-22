#include "m2c.h"

M2C_UNK func_02002bcc();                            /* extern */
M2C_UNK func_020036fc();                      /* extern */

void func_02003600(void *arg0) {
    func_02002bcc();
    if (!(M2C_FIELD(arg0, u8 *, 0x57) & 1)) {
        return;
    }
    func_020036fc(arg0);
}
