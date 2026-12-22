/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02037060();                     /* extern */

void func_020383d0(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02037060(0xA);
        return;
    }
    func_02037060(0);
}
