/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02011648();                       /* extern */
M2C_UNK func_020c51f8();                     /* extern */
M2C_UNK func_020c5270();                            /* extern */
extern M2C_UNK func_020c5770;

s32 func_020c5740(void) {
    func_020c51f8(3);
    if (func_02011648(&func_020c5770) == 2) {
        return 1;
    }
    func_020c5270();
    return 0;
}
