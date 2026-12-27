/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02027eec();                         /* extern */
M2C_UNK func_02027f3c();                         /* extern */
extern M2C_UNK data_ov003_022af56c;

s32 func_ov003_0228fbc0(void) {
    s32 temp_r4;

    if (M2C_FIELD(&data_ov003_022af56c, void **, 4) == NULL) {
        return 0x16;
    }
    func_02027eec(M2C_FIELD(&data_ov003_022af56c, void **, 4) + 0x13D8);
    temp_r4 = M2C_FIELD(M2C_FIELD(&data_ov003_022af56c, void **, 4), s32 *, 0x1004);
    func_02027f3c(M2C_FIELD(&data_ov003_022af56c, void **, 4) + 0x13D8);
    return temp_r4;
}
