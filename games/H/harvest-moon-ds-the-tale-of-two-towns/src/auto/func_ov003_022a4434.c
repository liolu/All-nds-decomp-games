/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_02277244(); /* extern */
M2C_UNK func_ov003_02294bdc();          /* extern */
s32 func_ov003_02298564();                          /* extern */
s32 func_ov003_022a379c();                          /* extern */
s32 func_ov003_022a3894();     /* extern */

void func_ov003_022a4434(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_ov003_02298564();
    temp_r4 = temp_r0;
    if (arg3 != 0) {
        if ((func_ov003_022a379c() != 0) && (func_ov003_02277244(temp_r4, arg1, arg2, arg3) == 0)) {
            return;
        }
        if (func_ov003_022a3894(temp_r4, arg1, arg2) != 0) {
            return;
        }
        func_ov003_02294bdc(6, 0xFFFE82A2);
        return;
    }
    func_ov003_02277244(temp_r0, arg1, arg2, arg3);
}
