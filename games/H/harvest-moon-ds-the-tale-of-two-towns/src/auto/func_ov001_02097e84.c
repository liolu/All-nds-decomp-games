/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_0209a590();                /* extern */
extern M2C_UNK data_ov001_0216d534;

void func_ov001_02097e84(void) {
    if ((M2C_FIELD(&data_ov001_0216d534, s32 *, 4) != 0) &&
        (M2C_FIELD(M2C_FIELD(&data_ov001_0216d534, void **, 0), s32 *, 4) != 0)) {
        func_ov001_0209a590(M2C_FIELD(&data_ov001_0216d534, void **, 0) + 0x14);
    }
}
