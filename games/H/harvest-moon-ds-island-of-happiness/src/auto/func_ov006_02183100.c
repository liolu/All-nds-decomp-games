#include "m2c.h"

M2C_UNK func_ov006_021727e8();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
s32 func_ov006_0218b9a4();                   /* extern */
M2C_UNK func_ov006_0218b9c8(); /* extern */
extern M2C_UNK data_ov006_02195014;
extern M2C_UNK func_ov006_02183164;

void func_ov006_02183100(void) {
    if (func_ov006_0218b9a4(1) != 0) {
        return;
    }
    if (M2C_FIELD(&data_ov006_02195014, u8 *, 2) != 0) {
        func_ov006_021727e8();
    }
    func_ov006_0218b9c8(3, 1, 1, 8);
    func_ov006_0218b9c8(3, 0, 0x14, 8);
    func_ov006_02176ea8(&func_ov006_02183164);
}
