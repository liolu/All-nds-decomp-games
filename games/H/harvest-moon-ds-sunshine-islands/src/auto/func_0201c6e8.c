#include "m2c.h"

M2C_UNK func_02017e2c();                         /* extern */
s32 func_0201be48();                /* extern */
s32 func_0201c56c();                         /* extern */
s32 func_0201c58c();                                /* extern */

void func_0201c6e8(void) {
    func_02017e2c(0x360000);
    if (func_0201c58c() == 1) {
        return;
    }
    if (func_0201be48(2, 0) != 0) {
        do {
            func_02017e2c(0xA3A47);
        } while (func_0201be48(2, 0) != 0);
    }
    if (func_0201c56c(1) != 0) {
        return;
    }
    do {
        func_02017e2c(0xA);
    } while (func_0201c56c(1) == 0);
}
