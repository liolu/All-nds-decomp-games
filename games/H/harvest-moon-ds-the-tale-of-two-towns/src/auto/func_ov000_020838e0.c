/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_020830dc();               /* extern */
M2C_UNK func_ov000_02083158();                   /* extern */

void func_ov000_020838e0(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov000_020830dc(9);
        func_ov000_02083158(M2C_FIELD(arg0, u16 *, 2));
        return;
    }
    func_ov000_020830dc(1);
}
