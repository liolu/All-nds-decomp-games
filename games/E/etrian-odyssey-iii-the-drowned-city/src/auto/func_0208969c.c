/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02076de4();                         /* extern */
M2C_UNK func_02076f74();                            /* extern */
M2C_UNK func_0209e718();          /* extern */

s32 func_0208969c(void) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r7;

    temp_r7 = func_02076de4(0);
    temp_r5 = func_02076de4(1);
    temp_r4 = func_02076de4(2);
    func_0209e718(temp_r7, temp_r5, temp_r4, func_02076de4(3));
    func_02076f74();
    return 1;
}
