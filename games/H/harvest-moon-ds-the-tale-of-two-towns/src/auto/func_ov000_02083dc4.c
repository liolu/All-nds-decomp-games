/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02029964();                            /* extern */
M2C_UNK func_ov000_020830dc();               /* extern */

void func_ov000_02083dc4(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 8) {
        return;
    }
    func_ov000_020830dc(9);
    func_02029964();
}
