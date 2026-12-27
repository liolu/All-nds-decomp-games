/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_020830dc();               /* extern */
M2C_UNK func_ov000_02083158();                      /* extern */
s32 func_ov000_020832c0();                          /* extern */

void func_ov000_02083288(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov000_02083158();
        func_ov000_020830dc(9);
        return;
    }
    if (func_ov000_020832c0() != 0) {
        return;
    }
    func_ov000_020830dc(9);
}
