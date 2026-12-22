/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02035910();                 /* extern */

void func_0203fd64(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
        return;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x24) == 0) && (M2C_FIELD(arg0, s32 *, 0x28) == 0)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x30) = arg2;
    func_02035910(M2C_FIELD(arg0, s32 *, 0x44), arg0);
    M2C_FIELD(arg0, s32 *, 0x3C) = 1;
}
