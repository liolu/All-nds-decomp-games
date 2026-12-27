#include "m2c.h"

M2C_UNK func_ov006_02176ea8();             /* extern */
s32 func_ov006_0218b9a4();                   /* extern */
M2C_UNK func_ov006_0218b9c8(); /* extern */
extern M2C_UNK func_ov006_02177e2c;

void func_ov006_02177de0(void) {
    if (func_ov006_0218b9a4(1) != 0) {
        return;
    }
    func_ov006_0218b9c8(3, 1, 1, 8);
    func_ov006_0218b9c8(3, 0, 0x16, 8);
    func_ov006_02176ea8(&func_ov006_02177e2c);
}
