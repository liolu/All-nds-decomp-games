#include "m2c.h"

M2C_UNK func_ov006_0217282c();               /* extern */
s32 func_ov006_0218cca4();                   /* extern */

void func_ov006_02179eec(void) {
    if (func_ov006_0218cca4(1) != 0) {
        func_ov006_0217282c(1);
    }
    if (func_ov006_0218cca4(2) == 0) {
        return;
    }
    func_ov006_0217282c(0);
}
