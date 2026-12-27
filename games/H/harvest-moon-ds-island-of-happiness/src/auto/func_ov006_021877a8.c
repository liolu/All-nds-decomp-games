#include "m2c.h"

s32 func_ov006_0218db80(); /* extern */
M2C_UNK func_ov006_0218dc28();          /* extern */
extern void *data_ov006_02195058;
extern M2C_UNK func_ov006_02187e0c;

void func_ov006_021877a8(void) {
    func_ov006_0218dc28(0, M2C_FIELD(data_ov006_02195058, s32 *, 0x14));
    M2C_FIELD(data_ov006_02195058, s32 *, 0x14) = func_ov006_0218db80(1, &func_ov006_02187e0c, 0, 0x78);
}
