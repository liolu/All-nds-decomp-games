#include "m2c.h"

M2C_UNK func_0205dbbc();        /* extern */
s32 func_02086398();                                /* extern */

void func_02085588(void *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x44) = arg2;
    func_0205dbbc(arg0 + 0x24, arg1, func_02086398());
}
