#include "m2c.h"

M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_0218b9c8(); /* extern */
M2C_UNK func_ov006_0218c4b8();      /* extern */
extern M2C_UNK func_ov006_02182e8c;

void func_ov006_02182e38(void) {
    func_ov006_0218b9c8(2, 1, 1, 8);
    func_ov006_0218b9c8(2, 0, 0x14, 8);
    func_ov006_0218c4b8(1, 1);
    func_ov006_0218c4b8(0, 0x14);
    func_ov006_02176ea8(&func_ov006_02182e8c);
}
