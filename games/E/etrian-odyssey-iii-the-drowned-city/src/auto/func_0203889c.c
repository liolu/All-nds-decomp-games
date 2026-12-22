/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02005578();                            /* extern */
M2C_UNK func_02037060();                     /* extern */

void func_0203889c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 8) {
        return;
    }
    func_02037060(9);
    func_02005578();
}
