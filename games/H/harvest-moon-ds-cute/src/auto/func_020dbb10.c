#include "m2c.h"

M2C_UNK func_0211b154(void *);                      /* extern */
M2C_UNK func_0211b1c8(void *);                      /* extern */

void func_020dbb10(void *arg0) {
    func_0211b1c8(arg0 + 0x10);
    if (M2C_FIELD(arg0, u8 *, 0x27) == 0) {
        M2C_FIELD(arg0, s8 *, 0x24) = 0;
        func_0211b154(arg0 + 0x10);
    }
    func_0211b1c8(arg0 + 0x3C);
    if (M2C_FIELD(arg0, u8 *, 0x53) == 0) {
        M2C_FIELD(arg0, u8 *, 0x3A) = (u8) (M2C_FIELD(arg0, u8 *, 0x3A) & ~1);
    }
}
