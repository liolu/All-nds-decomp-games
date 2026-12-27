#include "m2c.h"

M2C_UNK func_0201c0bc();                     /* extern */
M2C_UNK func_02022ddc();                            /* extern */
s32 func_ov006_0218b9a4();                   /* extern */

void func_ov006_02178560(void) {
    if (func_ov006_0218b9a4(1) != 0) {
        return;
    }
    if (func_ov006_0218b9a4(0) != 0) {
        return;
    }
    func_0201c0bc(0x01000000);
    func_02022ddc();
}
