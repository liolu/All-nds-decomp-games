/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02014bf0();                       /* extern */
M2C_UNK func_ov000_020830dc();               /* extern */
M2C_UNK func_ov000_02083158();                      /* extern */
extern M2C_UNK func_ov000_02083dc4;

void func_ov000_02083e30(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_ov000_02083158();
        func_ov000_020830dc(0xA);
        return;
    }
    if (func_02014bf0(&func_ov000_02083dc4) != 0) {
        func_ov000_02083158();
        func_ov000_020830dc(0xA);
        return;
    }
    func_ov000_020830dc(1);
}
