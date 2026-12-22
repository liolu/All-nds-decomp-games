/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0209c868();                /* extern */
M2C_UNK func_0209c88c();                            /* extern */
M2C_UNK func_020ad4d0();       /* extern */

void func_020acab0(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    func_0209c868(arg2, (arg0 + 0x1F) & ~0x1F);
    func_0209c88c();
    func_020ad4d0(arg2, arg0, arg1);
}
