/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02019210();                            /* extern */
M2C_UNK func_020313dc();                            /* extern */
M2C_UNK func_02085114();                            /* extern */
M2C_UNK func_02106f24();                            /* extern */

void func_0208d764(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 0x52) != 0) {
        func_02019210();
        func_020313dc();
        func_02106f24();
        return;
    }
    func_02085114();
}
