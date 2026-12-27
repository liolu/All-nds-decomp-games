/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02015f60();                       /* extern */
M2C_UNK func_ov000_020830dc();               /* extern */
M2C_UNK func_ov000_02083158();                      /* extern */
extern M2C_UNK func_ov000_02083700;

s32 func_ov000_020836d0(void) {
    func_ov000_020830dc(3);
    if (func_02015f60(&func_ov000_02083700) == 2) {
        return 1;
    }
    func_ov000_02083158();
    return 0;
}
