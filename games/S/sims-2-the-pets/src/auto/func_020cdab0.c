/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020cdb0c();                /* extern */
s32 func_020d8cc0();                         /* extern */
s32 func_020d8ce4();                         /* extern */
M2C_UNK func_020d8d14();            /* extern */

void func_020cdab0(M2C_UNK arg0, M2C_UNK arg1) {
    func_020d8d14(arg1, 4);
    if (func_020d8ce4(arg1) == 0) {
        return;
    }
    do {
        func_020cdb0c(arg0, func_020d8cc0(arg1));
    } while (func_020d8ce4(arg1) != 0);
}
