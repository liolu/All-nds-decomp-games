#include "m2c.h"

M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_021771cc();                      /* extern */
M2C_UNK func_ov006_0217725c();                      /* extern */
s32 func_ov006_0218b9a4();                   /* extern */
extern M2C_UNK data_ov006_02194fc4;
extern M2C_UNK func_ov006_0217a3a8;

void func_ov006_0217a34c(void) {
    if (func_ov006_0218b9a4(1) != 0) {
        return;
    }
    if (func_ov006_0218b9a4(0) != 0) {
        return;
    }
    if ((M2C_FIELD(&data_ov006_02194fc4, u8 *, 0) == 0) && (M2C_FIELD(&data_ov006_02194fc4, u8 *, 1) == 1)) {
        func_ov006_0217725c();
    } else {
        func_ov006_021771cc();
    }
    func_ov006_02176ea8(&func_ov006_0217a3a8);
}
