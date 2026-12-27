#include "m2c.h"

M2C_UNK func_ov002_02172464();                   /* extern */
M2C_UNK func_ov002_02172494();           /* extern */

void func_ov002_02172028(void *arg0, s32 arg1) {
    func_ov002_02172464(M2C_FIELD(arg0, s32 *, 0x50));
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
    func_ov002_02172494(arg1, arg0);
}
