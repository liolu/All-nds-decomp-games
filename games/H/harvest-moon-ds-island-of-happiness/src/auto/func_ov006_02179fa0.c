#include "m2c.h"

M2C_UNK func_ov006_021727e8();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
s32 func_ov006_0218b9a4();                   /* extern */
M2C_UNK func_ov006_0218b9c8(); /* extern */
extern M2C_UNK data_ov006_02194fc0;
extern M2C_UNK func_ov006_0217a004;

void func_ov006_02179fa0(void) {
    if (func_ov006_0218b9a4(1) != 0) {
        return;
    }
    func_ov006_021727e8();
    if (M2C_FIELD(&data_ov006_02194fc0, u8 *, 1) == 0) {
        func_ov006_0218b9c8(3, 1, 1, 8);
    }
    func_ov006_0218b9c8(3, 0, 0x15, 8);
    func_ov006_02176ea8(&func_ov006_0217a004);
}
