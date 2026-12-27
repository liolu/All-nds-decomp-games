#include "m2c.h"

M2C_UNK func_ov006_02188cb8();               /* extern */
M2C_UNK func_ov006_02188d34();                      /* extern */
s32 func_ov006_02189428();                          /* extern */
M2C_UNK func_ov006_02189cc4();                      /* extern */

void func_ov006_021893f4(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov006_02188d34();
        func_ov006_02189cc4();
        return;
    }
    if (func_ov006_02189428() != 0) {
        return;
    }
    func_ov006_02188cb8(9);
}
