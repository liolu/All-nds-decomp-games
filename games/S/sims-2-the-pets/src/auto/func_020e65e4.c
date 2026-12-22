/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bdcd0();                    /* extern */
M2C_UNK func_020bedf4();                         /* extern */
M2C_UNK func_020e6654();       /* extern */

void func_020e65e4(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_020e6654(arg0, arg2, arg3);
    func_020bdcd0(arg0, arg0 + arg1);
    func_020bedf4(arg0);
}
