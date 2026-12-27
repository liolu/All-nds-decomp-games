#include "m2c.h"

M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02176eb8();      /* extern */
s32 func_ov006_0218b9a4();                   /* extern */
M2C_UNK func_ov006_0218c50c();      /* extern */
extern M2C_UNK func_ov006_021833e0;

void func_ov006_02183c68(void) {
    if (func_ov006_0218b9a4(0) != 0) {
        return;
    }
    func_ov006_0218c50c(0, 0x14);
    func_ov006_02176eb8(0, 1);
    func_ov006_02176ea8(&func_ov006_021833e0);
}
