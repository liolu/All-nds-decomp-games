#include "m2c.h"

M2C_UNK func_02057920(); /* extern */

void func_02072fec(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x13C) != 0) {
        func_02057920(1, 0, 0x80000, 0x60000, arg0 + 0x94);
    }
    if (M2C_FIELD(arg0, u8 *, 0x13D) != 0) {
        func_02057920(1, 0, 0x80000, 0x60000, arg0 + 0xCC);
    }
    if (M2C_FIELD(arg0, u8 *, 0x13E) == 0) {
        return;
    }
    func_02057920(1, 0, 0x80000, 0x60000, arg0 + 0x104);
}
