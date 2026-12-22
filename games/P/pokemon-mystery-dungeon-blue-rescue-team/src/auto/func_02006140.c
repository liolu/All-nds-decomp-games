/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_0200c050();    /* extern */

void func_02006140(M2C_UNK arg0, void *arg1) {
    M2C_FIELD(arg1, s8 *, 0) = 0;
    M2C_FIELD(arg1, s8 *, 1) = 0;
    func_0200c050(arg0, arg1, 7);
    func_0200c050(arg0, arg1 + 1, 7);
}
