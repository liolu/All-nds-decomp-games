/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                            /* extern */
extern M2C_UNK data_ov001_0216d534;

void func_ov001_02097e08(void) {
    if (M2C_FIELD(&data_ov001_0216d534, s32 *, 4) == 0) {
        return;
    }
    func_0200a438();
    M2C_FIELD(&data_ov001_0216d534, s32 *, 4) = 0;
}
