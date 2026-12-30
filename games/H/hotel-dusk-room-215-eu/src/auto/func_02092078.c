#include "m2c.h"

M2C_UNK func_020805dc();                      /* extern */

void func_02092078(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x194) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s16 *, 0x196) != 0) {
        return;
    }
    func_020805dc(arg0 + 0x1A4);
    M2C_FIELD(arg0, s16 *, 0x194) = 0;
}
