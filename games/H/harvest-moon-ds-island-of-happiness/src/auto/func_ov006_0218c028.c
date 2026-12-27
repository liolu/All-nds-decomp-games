#include "m2c.h"

M2C_UNK func_02018ea0();       /* extern */
M2C_UNK func_02018f00();       /* extern */
M2C_UNK func_0201b39c();                /* extern */
extern void *data_ov006_02195080;

void func_ov006_0218c028(s32 arg0, u8 *arg1) {
    if (*arg1 == 0) {
        return;
    }
    if (arg1 == (data_ov006_02195080 + 0x67C)) {
        func_0201b39c(M2C_FIELD(data_ov006_02195080, s32 *, 0x638), 0x6000);
        func_02018ea0(M2C_FIELD(data_ov006_02195080, s32 *, 0x638), 0, 0x6000);
    } else {
        func_0201b39c(M2C_FIELD(data_ov006_02195080, s32 *, 0x668), 0x3000);
        func_02018f00(M2C_FIELD(data_ov006_02195080, s32 *, 0x668), 0x3000, 0x3000);
    }
    *arg1 = 0;
}
