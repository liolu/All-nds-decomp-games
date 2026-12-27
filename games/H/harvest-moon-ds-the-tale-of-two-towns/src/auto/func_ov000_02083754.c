/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02015718();                       /* extern */
M2C_UNK func_ov000_02083158();                      /* extern */
extern M2C_UNK func_ov000_0208377c;

s32 func_ov000_02083754(void) {
    if (func_02015718(&func_ov000_0208377c) == 2) {
        return 1;
    }
    func_ov000_02083158();
    return 0;
}
