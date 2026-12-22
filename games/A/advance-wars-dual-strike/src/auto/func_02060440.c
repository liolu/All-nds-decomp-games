/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0205f070();                          /* extern */
s32 func_0207e334();                                /* extern */
M2C_UNK func_0207fec4();                 /* extern */

void func_02060440(u8 *arg0) {
    if (func_0207e334() == 1) {
        func_0207fec4(4, *arg0);
        return;
    }
    func_0205f070(*arg0);
}
