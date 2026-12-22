/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0204c48c();                     /* extern */
M2C_UNK func_0204c54c();             /* extern */
M2C_UNK func_0204c790();                     /* extern */

void func_020c5660(void *arg0, s8 arg1, M2C_UNK arg2) {
    M2C_FIELD(arg0, s8 *, 0x299) = arg1;
    func_0204c54c(1, arg0 + 0x299);
    func_0204c790(arg2);
    func_0204c48c(0);
}
