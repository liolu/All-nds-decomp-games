/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020069f4();                            /* extern */
M2C_UNK func_020c51f8();                     /* extern */

void func_020c67c8(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 8) {
        return;
    }
    func_020c51f8(9);
    func_020069f4();
}
