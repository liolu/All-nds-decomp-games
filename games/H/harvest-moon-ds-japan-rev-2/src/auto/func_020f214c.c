/* compiler: 1.2/base */
#include "m2c.h"

void *func_020f246c();                        /* extern */
M2C_UNK func_02130ba0();        /* extern */
M2C_UNK func_02131058();        /* extern */

void func_020f214c(void *arg0, M2C_UNK arg1) {
    func_02130ba0(M2C_FIELD(arg0, s32 *, 4), arg0 + 0x20, arg1);
    func_02131058(arg0 + 0x20, (M2C_FIELD(func_020f246c(arg0), s8 *, 5) & 3) | (M2C_FIELD(arg0, s32 *, 0x3C) * 4), 0);
}
