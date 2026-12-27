/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0201254c();                /* extern */
s32 func_ov001_02131e90();                          /* extern */
extern s32 data_0205d5e0;

s32 func_0201250c(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0 = func_ov001_02131e90();
    if (temp_r0 == -1) {
        return 0;
    }
    data_0205d5e0 = 1;
    func_0201254c(temp_r0, arg0);
    data_0205d5e0 = 0;
    return 1;
}
