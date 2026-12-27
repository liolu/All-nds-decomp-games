#include "m2c.h"

M2C_UNK func_ov006_02188cb8();               /* extern */

void func_ov006_021894e8(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov006_02188cb8(0xA);
        return;
    }
    func_ov006_02188cb8(0);
}
