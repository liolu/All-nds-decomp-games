#include "m2c.h"

s32 func_ov006_0218db80(); /* extern */
extern M2C_UNK data_ov006_0219504c;
extern M2C_UNK func_ov006_021868d8;

void func_ov006_021867b0(void) {
    M2C_FIELD(M2C_FIELD(&data_ov006_0219504c, void **, 4), s8 *, 0x18) = 1;
    M2C_FIELD(M2C_FIELD(&data_ov006_0219504c, void **, 4), s32 *, 0x14) =
        func_ov006_0218db80(0, &func_ov006_021868d8, 0, 0x78);
}
