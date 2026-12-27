#include "m2c.h"

M2C_UNK func_ov006_0217631c();           /* extern */
extern void *data_ov006_02194f60;

void func_ov006_02175ed4(s8 arg0) {
    if (arg0 == M2C_FIELD(data_ov006_02194f60, s8 *, 0x62)) {
        return;
    }
    func_ov006_0217631c(arg0, 1);
    func_ov006_0217631c(M2C_FIELD(data_ov006_02194f60, s8 *, 0x62), 0);
    M2C_FIELD(data_ov006_02194f60, s8 *, 0x62) = arg0;
}
