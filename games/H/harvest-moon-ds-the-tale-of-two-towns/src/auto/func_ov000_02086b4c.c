/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02026a88();                         /* extern */
s32 func_02026ab8();                         /* extern */
M2C_UNK func_02033544();                         /* extern */
extern s32 data_ov000_0208ed64;

void func_ov000_02086b4c(s32 *arg0) {
    s32 temp_r4;

    temp_r4 = func_02026ab8(1);
    if (*arg0 == 0) {
        return;
    }
    func_02033544(data_ov000_0208ed64);
    func_02026a88(temp_r4);
    *arg0 = 0;
}
