#include "m2c.h"

M2C_UNK func_ov006_02188cb8();               /* extern */
M2C_UNK func_ov006_02188d34();                   /* extern */

void func_ov006_021894b4(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov006_02188cb8(9);
        func_ov006_02188d34(M2C_FIELD(arg0, u16 *, 2));
        return;
    }
    func_ov006_02188cb8(1);
}
