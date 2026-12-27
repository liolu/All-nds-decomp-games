#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_0202d284();                /* extern */
M2C_UNK func_0202d370();                         /* extern */

void func_02029e24(void *arg0) {
    if (arg0 == NULL) {
        return;
    }
    func_0202d284(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, u8 *, 0x92), M2C_FIELD(arg0, s32 *, 0x44));
    func_0202d370(M2C_FIELD(arg0, s32 *, 0x74));
    func_02029180(arg0);
}
