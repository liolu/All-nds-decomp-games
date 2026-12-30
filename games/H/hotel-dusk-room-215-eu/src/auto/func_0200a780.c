#include "m2c.h"

M2C_UNK func_0200a7c0();             /* extern */
M2C_UNK func_020bda58();        /* extern */

void func_0200a780(void *arg0, s16 arg1) {
    if (M2C_FIELD(arg0, s16 *, 0x14E) == arg1) {
        return;
    }
    func_0200a7c0(arg0, 0);
    func_020bda58(arg0 + 0xF0, arg1, 0);
    M2C_FIELD(arg0, s16 *, 0x14E) = arg1;
}
