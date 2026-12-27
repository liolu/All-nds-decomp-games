#include "m2c.h"

M2C_UNK func_ov006_0217282c();               /* extern */
s32 func_ov006_02181570();                          /* extern */
s32 func_ov006_0218cca4();                   /* extern */

void func_ov006_02181770(void) {
    if (func_ov006_0218cca4(2) != 0) {
        func_ov006_0217282c(0);
        return;
    }
    if (func_ov006_02181570() == 0) {
        return;
    }
    func_ov006_0217282c(0);
}
