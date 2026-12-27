#include "m2c.h"

M2C_UNK func_ov006_02172e4c();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02176eb8();      /* extern */
M2C_UNK func_ov006_02176ef4();      /* extern */
s32 func_ov006_0218b9a4();                   /* extern */
M2C_UNK func_ov006_0218c114();               /* extern */
M2C_UNK func_ov006_0218c50c();      /* extern */
extern M2C_UNK func_ov006_02183a50;

void func_ov006_021814cc(void) {
    if (func_ov006_0218b9a4(1) != 0) {
        return;
    }
    if (func_ov006_0218b9a4(0) != 0) {
        return;
    }
    func_ov006_0218c114(0);
    func_ov006_02172e4c();
    func_ov006_0218c50c(1, 1);
    func_ov006_0218c50c(0, 0x15);
    func_ov006_02176eb8(0, 0);
    func_ov006_02176ef4(0, 1);
    func_ov006_02176ea8(&func_ov006_02183a50);
}
