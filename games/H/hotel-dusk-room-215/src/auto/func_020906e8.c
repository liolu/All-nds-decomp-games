#include "m2c.h"

M2C_UNK func_0207edc8();                      /* extern */

void func_020906e8(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x194) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s16 *, 0x196) != 0) {
        return;
    }
    func_0207edc8(arg0 + 0x1A4);
    M2C_FIELD(arg0, s16 *, 0x194) = 0;
}
