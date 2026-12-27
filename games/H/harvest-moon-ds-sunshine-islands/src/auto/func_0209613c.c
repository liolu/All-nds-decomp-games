#include "m2c.h"

M2C_UNK func_0203675c(); /* extern */

void func_0209613c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x130) != 0) {
        func_0203675c(1, 0, 0x80000, 0x60000, arg0 + 0x88);
    }
    if (M2C_FIELD(arg0, u8 *, 0x131) != 0) {
        func_0203675c(1, 0, 0x80000, 0x60000, arg0 + 0xC0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x132) == 0) {
        return;
    }
    func_0203675c(1, 0, 0x80000, 0x60000, arg0 + 0xF8);
}
