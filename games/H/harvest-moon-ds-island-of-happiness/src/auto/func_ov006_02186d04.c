#include "m2c.h"

s32 func_ov006_02172e84();                       /* extern */
s32 func_ov006_0218af6c();     /* extern */
M2C_UNK func_ov006_0218db80(); /* extern */
extern M2C_UNK data_ov006_02191e08;
extern s32 data_ov006_0219504c;
extern M2C_UNK func_ov006_02186d4c;

void func_ov006_02186d04(s32 arg0) {
    data_ov006_0219504c =
        func_ov006_0218af6c(func_ov006_02172e84(*((M2C_UNK *) ((s8 *) &data_ov006_02191e08 + (arg0 * 4)))), 0, 4);
    func_ov006_0218db80(1, &func_ov006_02186d4c, 0, 0x78);
}
