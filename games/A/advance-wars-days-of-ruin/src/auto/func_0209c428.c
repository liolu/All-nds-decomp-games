#include "m2c.h"

M2C_UNK func_0209c418();                            /* extern */

void func_0209c428(void *arg0) {
    u8 temp_r0;

    func_0209c418();
    temp_r0 = *M2C_FIELD(arg0, u8 **, 0x34);
    if ((temp_r0 != 0xD) && (temp_r0 != 0xA)) {
        return;
    }
    func_0209c428(arg0);
}
