/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02011648();                       /* extern */
M2C_UNK func_020c520c();                     /* extern */
M2C_UNK func_020c5284();                            /* extern */
extern M2C_UNK func_020c5784;

s32 func_020c5754(void) {
    func_020c520c(3);
    if (func_02011648(&func_020c5784) == 2) {
        return 1;
    }
    func_020c5284();
    return 0;
}
