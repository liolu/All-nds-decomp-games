/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02008f58();                     /* extern */
s32 func_02011b54();                                /* extern */
M2C_UNK func_0202c058();                            /* extern */

void func_0205b140(void) {
    if (func_02011b54() != 0) {
        func_0202c058();
        return;
    }
    func_02008f58(0);
}
