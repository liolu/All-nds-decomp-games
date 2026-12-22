/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0200528c();                                /* extern */
M2C_UNK func_020052a0();                         /* extern */
M2C_UNK func_02028964();          /* extern */
extern M2C_UNK data_020fd070;

void func_02028810(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0200528c();
    func_02028964(&data_020fd070, arg0);
    func_020052a0(temp_r4);
}
