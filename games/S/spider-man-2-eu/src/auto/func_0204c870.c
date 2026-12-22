/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0204c524();    /* extern */
M2C_UNK func_0204c5a0();    /* extern */

void func_0204c870(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0) != 1) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
    func_0204c5a0(arg0, 0, 0x1E);
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(arg0, s32 *, 0x38);
    func_0204c524(arg0, 0, 0x1E);
}
