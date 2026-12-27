#include "m2c.h"

M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_0218b9c8(); /* extern */
M2C_UNK func_ov006_0218c4b8();      /* extern */
extern u8 data_ov006_02194fc0;
extern M2C_UNK func_ov006_02179e68;

void func_ov006_02179e00(void) {
    func_ov006_0218b9c8(2, 0, 0x15, 8);
    func_ov006_0218c4b8(0, 0x15);
    if (data_ov006_02194fc0 != 0) {
        func_ov006_0218b9c8(2, 1, 1, 8);
        func_ov006_0218c4b8(1, 1);
    }
    func_ov006_02176ea8(&func_ov006_02179e68);
}
