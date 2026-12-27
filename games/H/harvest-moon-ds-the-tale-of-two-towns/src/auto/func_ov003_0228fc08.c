/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025da8();     /* extern */
M2C_UNK func_02025e3c();         /* extern */
extern M2C_UNK data_ov003_022af56c;

void func_ov003_0228fc08(s32 *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    if (M2C_FIELD(&data_ov003_022af56c, s32 *, 4) == 0) {
        func_02025da8(arg0, 0, 0x1C4);
    }
    func_02025e3c(M2C_FIELD(&data_ov003_022af56c, s32 *, 4) + 0x1008, arg0, 0x1C4);
    temp_r1 = *arg0;
    if ((temp_r1 < 0x4E20) || (temp_r1 >= 0x7530)) {
        *arg0 = 0x5206;
    }
    temp_r1_2 = *arg0;
    if (temp_r1_2 >= 0x4E84) {
        *arg0 = 0 - temp_r1_2;
    }
}
