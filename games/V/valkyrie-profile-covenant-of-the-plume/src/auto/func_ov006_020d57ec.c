#include "m2c.h"

M2C_UNK func_0207d624(void *, M2C_UNK);             /* extern */
M2C_UNK func_ov006_020d564c();                      /* extern */

void func_ov006_020d57ec(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x30) != 0) {
        func_ov006_020d564c(arg0);
    }
    func_0207d624(arg0, arg1);
}
