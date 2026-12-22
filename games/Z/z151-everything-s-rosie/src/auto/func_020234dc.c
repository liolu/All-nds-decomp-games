/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02022f5c();                     /* extern */
M2C_UNK func_02022f6c();                            /* extern */

void func_020234dc(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02022f6c();
        return;
    }
    func_02022f5c(1);
}
