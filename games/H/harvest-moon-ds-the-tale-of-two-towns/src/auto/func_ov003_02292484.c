/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02027eec();                         /* extern */
M2C_UNK func_02027f3c();                         /* extern */
extern M2C_UNK data_ov003_022b1244;

s32 func_ov003_02292484(void) {
    s32 temp_r4;

    func_02027eec(M2C_FIELD(&data_ov003_022b1244, void **, 4) + 0x11DC);
    temp_r4 = M2C_FIELD(M2C_FIELD(&data_ov003_022b1244, void **, 4), s32 *, 0x1000);
    func_02027f3c(M2C_FIELD(&data_ov003_022b1244, void **, 4) + 0x11DC);
    return temp_r4;
}
