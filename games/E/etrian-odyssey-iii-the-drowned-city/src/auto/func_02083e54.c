/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02083ca4();                            /* extern */
s32 *func_02083d34();                               /* extern */

s32 func_02083e54(void) {
    func_02083ca4();
    if (*func_02083d34() == 0) {
        return 1;
    }
    return 0;
}
