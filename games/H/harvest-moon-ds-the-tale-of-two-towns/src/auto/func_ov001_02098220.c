/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_02097e08();                      /* extern */
M2C_UNK func_ov001_02130b54();               /* extern */
extern M2C_UNK data_ov001_0216d534;

s32 func_ov001_02098220(void) {
    s32 temp_r4;

    if (M2C_FIELD(&data_ov001_0216d534, s32 *, 4) == 0) {
        return -1;
    }
    if (M2C_FIELD(M2C_FIELD(&data_ov001_0216d534, void **, 0), s32 *, 4) == 0) {
        return -1;
    }
    if (M2C_FIELD(M2C_FIELD(&data_ov001_0216d534, void **, 0), s32 *, 0x44) == -1) {
        return -1;
    }
    func_ov001_02130b54(0x65);
    temp_r4 = M2C_FIELD(M2C_FIELD(&data_ov001_0216d534, void **, 0), s32 *, 0x44);
    func_ov001_02097e08();
    return temp_r4;
}
