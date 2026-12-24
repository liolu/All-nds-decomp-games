#include "m2c.h"

M2C_UNK func_0200a6f8();             /* extern */
M2C_UNK func_020bb9b4();        /* extern */

void func_0200a6b8(void *arg0, s16 arg1) {
    if (M2C_FIELD(arg0, s16 *, 0x14E) == arg1) {
        return;
    }
    func_0200a6f8(arg0, 0);
    func_020bb9b4(arg0 + 0xF0, arg1, 0);
    M2C_FIELD(arg0, s16 *, 0x14E) = arg1;
}
