/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02076de4();                         /* extern */
M2C_UNK func_ov004_0213f598();         /* extern */

s32 func_0208aac8(void) {
    s32 temp_r4;
    s32 temp_r6;

    temp_r6 = func_02076de4(0);
    temp_r4 = func_02076de4(1);
    func_ov004_0213f598(temp_r6, temp_r4, func_02076de4(2));
    return 1;
}
