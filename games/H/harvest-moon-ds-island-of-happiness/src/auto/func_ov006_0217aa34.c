#include "m2c.h"

s32 func_ov006_02172818();                          /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
s32 func_ov006_0218db80(); /* extern */
extern M2C_UNK data_ov006_02194fcc;
extern M2C_UNK func_ov006_0217aa7c;
extern M2C_UNK func_ov006_0217ad54;

void func_ov006_0217aa34(void) {
    if (func_ov006_02172818() == -2) {
        return;
    }
    M2C_FIELD(&data_ov006_02194fcc, s32 *, 4) = func_ov006_0218db80(1, &func_ov006_0217ad54, 0, 0x78);
    func_ov006_02176ea8(&func_ov006_0217aa7c);
}
