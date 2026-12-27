/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_020154f4();                       /* extern */
M2C_UNK func_ov000_020830dc();               /* extern */
M2C_UNK func_ov000_02083158();                      /* extern */
extern M2C_UNK func_ov000_020838e0;

s32 func_ov000_020838b0(void) {
    func_ov000_020830dc(3);
    if (func_020154f4(&func_ov000_020838e0) == 2) {
        return 1;
    }
    func_ov000_02083158();
    return 0;
}
