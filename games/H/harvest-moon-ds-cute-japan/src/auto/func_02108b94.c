/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020f7774();                 /* extern */
M2C_UNK func_020f7834();                  /* extern */
M2C_UNK func_020f7a18();             /* extern */
void *func_020f7d38();                        /* extern */

void func_02108b94(void *arg0) {
    func_020f7a18(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s8 *, 0x1D)  = 2;
    func_020f7774(arg0, M2C_FIELD(arg0, s32 *, 0x3C));
    func_020f7834(arg0, M2C_FIELD(func_020f7d38(arg0), s8 *, 5));
}
