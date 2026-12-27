#include "m2c.h"

s32 func_ov006_02172860();                          /* extern */
M2C_UNK func_ov006_02172e4c();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02176eb8();      /* extern */
s32 func_ov006_0218b9a4();                   /* extern */
M2C_UNK func_ov006_0218c114();               /* extern */
M2C_UNK func_ov006_0218c50c();      /* extern */
extern M2C_UNK func_ov006_02178a44;

void func_ov006_021789d4(void) {
    if (func_ov006_0218b9a4(1) != 0) {
        return;
    }
    if (func_ov006_0218b9a4(0) != 0) {
        return;
    }
    if (func_ov006_02172860() == 0) {
        return;
    }
    func_ov006_0218c114(0);
    func_ov006_02172e4c();
    func_ov006_0218c50c(1, 1);
    func_ov006_0218c50c(0, 0x15);
    func_ov006_02176eb8(0, 1);
    func_ov006_02176ea8(&func_ov006_02178a44);
}
