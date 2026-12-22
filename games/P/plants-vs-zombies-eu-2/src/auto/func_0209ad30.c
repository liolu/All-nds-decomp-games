/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0204f3f4();                      /* extern */
M2C_UNK func_0206e6e0();                /* extern */

void func_0209ad30(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x7C) == arg1) {
        return;
    }
    func_0204f3f4(arg0 + 0x80);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    M2C_FIELD(arg0, s16 *, 0x60) = 1;
    M2C_FIELD(arg0, s32 *, 0x7C) = arg1;
    func_0206e6e0(M2C_FIELD(arg0, s32 *, 0), 3);
}
