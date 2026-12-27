/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_020830dc();               /* extern */

void func_ov000_02083914(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov000_020830dc(0xA);
        return;
    }
    func_ov000_020830dc(0);
}
