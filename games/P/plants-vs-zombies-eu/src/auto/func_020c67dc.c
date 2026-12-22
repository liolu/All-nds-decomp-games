/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020069f4();                            /* extern */
M2C_UNK func_020c520c();                     /* extern */

void func_020c67dc(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 8) {
        return;
    }
    func_020c520c(9);
    func_020069f4();
}
