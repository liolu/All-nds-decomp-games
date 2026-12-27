#include "m2c.h"

M2C_UNK func_02012f10();       /* extern */
M2C_UNK func_0201d494();                    /* extern */
M2C_UNK func_0201e068();                         /* extern */

void func_02012fc0(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_02012f10(arg0, arg2, arg3);
    func_0201d494(arg0, arg0 + arg1);
    func_0201e068(arg0);
}
