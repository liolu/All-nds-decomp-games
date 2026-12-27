#include "m2c.h"

M2C_UNK func_ov006_021749b0();           /* extern */
extern void *data_ov006_02194f5c;

void func_ov006_0217442c(s8 arg0) {
    if (arg0 == M2C_FIELD(data_ov006_02194f5c, s8 *, 0x11F)) {
        return;
    }
    func_ov006_021749b0(arg0, 1);
    func_ov006_021749b0(M2C_FIELD(data_ov006_02194f5c, s8 *, 0x11F), 0);
    M2C_FIELD(data_ov006_02194f5c, s8 *, 0x11F) = arg0;
}
