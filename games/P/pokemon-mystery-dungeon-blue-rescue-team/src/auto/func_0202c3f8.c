/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0202c148();                      /* extern */
M2C_UNK func_0202c4ac();             /* extern */
M2C_UNK func_0202d240();                      /* extern */

void func_0202c3f8(void *arg0, s16 arg1, s16 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0)    = arg3;
    M2C_FIELD(arg0, s16 *, 0x22) = arg1;
    M2C_FIELD(arg0, s16 *, 0x1C) = arg2;
    M2C_FIELD(arg0, s16 *, 0x14) = 0;
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    M2C_FIELD(arg0, s16 *, 0x18) = 0;
    M2C_FIELD(arg0, s16 *, 0x1E) = 0;
    func_0202d240(arg0 + 0x26);
    func_0202c148(arg0);
    func_0202c4ac(arg0, 0x18);
}
