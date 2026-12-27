/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020bebd4();                /* extern */
s32 func_020bec70();                         /* extern */

void func_020bec38(M2C_UNK arg0, s32 arg1) {
    func_020bebd4(arg0, arg1 + func_020bec70());
    func_020bec70(arg0);
}
