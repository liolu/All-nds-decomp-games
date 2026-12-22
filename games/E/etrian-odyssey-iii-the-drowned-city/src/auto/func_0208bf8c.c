/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202ba70();                                /* extern */
M2C_UNK func_0202bc88();                         /* extern */
s32 func_02076de4();                         /* extern */

s32 func_0208bf8c(void) {
    s32 temp_r4;

    temp_r4 = func_02076de4(0);
    if (func_0202ba70() == 0) {
        return 1;
    }
    func_0202bc88(temp_r4);
    return 1;
}
