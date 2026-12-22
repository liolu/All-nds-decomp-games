/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d7998();            /* extern */

void func_020d5b50(void *arg0, u16 arg1, u16 arg2) {
    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        return;
    }
    M2C_FIELD(arg0, u16 *, 0x1C) = arg1;
    M2C_FIELD(arg0, u16 *, 0x1E) = arg2;
    func_020d7998(arg0, M2C_FIELD(arg0, u16 *, 0x1C) << 0x12, M2C_FIELD(arg0, u16 *, 0x1E) << 0x12);
}
