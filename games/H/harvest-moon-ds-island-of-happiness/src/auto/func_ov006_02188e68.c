#include "m2c.h"

M2C_UNK func_ov006_02188cb8();               /* extern */
M2C_UNK func_ov006_02188d34();                      /* extern */
s32 func_ov006_02188ea0();                          /* extern */

void func_ov006_02188e68(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov006_02188d34();
        func_ov006_02188cb8(9);
        return;
    }
    if (func_ov006_02188ea0() != 0) {
        return;
    }
    func_ov006_02188cb8(9);
}
