/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa55c();                /* extern */
M2C_UNK func_ov001_02097e84();                      /* extern */
s32 func_ov001_02099830();                          /* extern */
s32 func_ov001_020998bc();                          /* extern */

void func_ov001_020adf70(void) {
    if (func_ov001_02099830() == 2) {
        return;
    }
    func_01ffa55c(func_ov001_020998bc(), 1);
    func_ov001_02097e84();
}
