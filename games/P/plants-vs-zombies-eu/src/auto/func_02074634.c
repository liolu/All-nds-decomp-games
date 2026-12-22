/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0206e6e0();                /* extern */
M2C_UNK func_0206ef18();                    /* extern */

void func_02074634(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x133) != 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x3C) == 2) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = 2;
    M2C_FIELD(arg0, s32 *, 0x50) = 0x21;
    func_0206ef18(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x84));
    func_0206e6e0(M2C_FIELD(arg0, s32 *, 0), 0x39);
}
