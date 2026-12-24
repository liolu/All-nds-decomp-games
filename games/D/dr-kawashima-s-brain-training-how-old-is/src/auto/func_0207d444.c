/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02006f18();                            /* extern */
M2C_UNK func_0207eaf4();                     /* extern */

void func_0207d444(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 8) {
        return;
    }
    func_0207eaf4(9);
    func_02006f18();
}
