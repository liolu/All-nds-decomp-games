/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020efe04();                         /* extern */

void func_020f1668(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    func_020efe04(arg0 + 0x10);
    M2C_FIELD(arg0, s32 *, 4) = arg2;
    M2C_FIELD(arg0, s32 *, 8) = arg3;
}
