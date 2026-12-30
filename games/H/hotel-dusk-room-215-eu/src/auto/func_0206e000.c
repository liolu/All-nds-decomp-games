#include "m2c.h"

M2C_UNK func_02080680(); /* extern */
M2C_UNK func_02080740();                /* extern */

void func_0206e000(void *arg0, s32 arg1, s32 arg2) {
    func_02080740(arg0 + 0x18, 0);
    if (arg1 <= 0) {
        return;
    }
    if (arg1 >= 0xC0) {
        return;
    }
    if (arg2 <= 0) {
        return;
    }
    if (arg2 >= 0x100) {
        return;
    }
    func_02080680(arg0 + 0x18, M2C_FIELD(arg0, u8 *, 0x84), 0xC0004000, arg1, arg2, 2, 0, 0);
}
