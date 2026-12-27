#include "m2c.h"

M2C_UNK func_020019c0();                      /* extern */
M2C_UNK func_02002c10();             /* extern */
M2C_UNK func_02002df8();             /* extern */

void func_02002d38(void *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    M2C_FIELD(arg0, s32 *, 0x38) = -1;
    func_02002c10(arg0 + 0x3C, 1);
    func_020019c0(arg0);
    func_02002df8(arg0, arg1);
}
