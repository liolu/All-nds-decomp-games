#include "m2c.h"

M2C_UNK func_ov006_021727e8();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
s32 func_ov006_0218b9a4();                   /* extern */
M2C_UNK func_ov006_0218b9c8(); /* extern */
extern M2C_UNK func_ov006_021789d4;

void func_ov006_02178984(void) {
    if (func_ov006_0218b9a4(1) != 0) {
        return;
    }
    func_ov006_021727e8();
    func_ov006_0218b9c8(3, 1, 1, 8);
    func_ov006_0218b9c8(3, 0, 0x15, 8);
    func_ov006_02176ea8(&func_ov006_021789d4);
}
