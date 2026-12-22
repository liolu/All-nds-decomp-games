/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020359dc();                            /* extern */
M2C_UNK func_02076de4();                     /* extern */
s32 func_02076fb4();                                /* extern */

s32 func_0208a7f4(void) {
    if (func_02076fb4() != 0) {
        return 1;
    }
    func_02076de4(0);
    func_020359dc();
    return 0;
}
