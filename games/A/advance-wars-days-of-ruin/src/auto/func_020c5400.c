#include "m2c.h"

M2C_UNK func_02032380();                     /* extern */
M2C_UNK func_02032670();                /* extern */
s32 func_020c4acc();                                /* extern */

void func_020c5400(M2C_UNK arg0) {
    func_02032670(func_020c4acc() + 4, arg0);
    func_02032380(arg0);
}
