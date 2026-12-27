/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov000_020830dc();               /* extern */
s32 func_ov000_020838b0();                          /* extern */

void func_ov000_020840b8(void) {
    if (func_ov000_020838b0() != 0) {
        return;
    }
    func_ov000_020830dc(0xA);
}
