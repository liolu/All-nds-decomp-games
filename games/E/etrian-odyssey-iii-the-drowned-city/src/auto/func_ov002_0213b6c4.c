/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0206dea4();                                /* extern */
s32 func_020c7598();                         /* extern */
extern M2C_UNK data_ov002_02144464;
extern M2C_UNK data_ov002_02144468;
extern M2C_UNK data_ov002_0214446c;

M2C_UNK *func_ov002_0213b6c4(M2C_UNK arg0) {
    M2C_UNK *var_r0;

    if (func_0206dea4() == 0x16) {
        if (func_020c7598(arg0) == 0) {
            var_r0 = &data_ov002_02144464;
        } else {
            var_r0 = &data_ov002_02144468;
        }
        return var_r0;
    }
    return &data_ov002_0214446c;
}
