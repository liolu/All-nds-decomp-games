#include "m2c.h"

M2C_UNK func_ov006_0217492c();               /* extern */
M2C_UNK func_ov006_021861c8();               /* extern */
extern void *data_ov006_02194f5c;

void func_ov006_021741f8(void) {
    M2C_UNK var_r0;

    if (M2C_FIELD(data_ov006_02194f5c, u8 *, 0x11D) != 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    func_ov006_0217492c(var_r0);
    func_ov006_021861c8(1);
}
