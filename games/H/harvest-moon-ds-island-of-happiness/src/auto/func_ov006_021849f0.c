#include "m2c.h"

M2C_UNK func_ov006_0218db80(); /* extern */
extern M2C_UNK data_ov006_02195030;
extern M2C_UNK func_ov006_02184a1c;

void func_ov006_021849f0(s32 arg0) {
    M2C_FIELD(&data_ov006_02195030, s32 *, 4) = arg0;
    func_ov006_0218db80(1, &func_ov006_02184a1c, 0, 0x78);
}
