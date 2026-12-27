/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025da8(); /* extern */
M2C_UNK func_02027ec8();                   /* extern */
extern M2C_UNK data_ov003_022ad324;
extern M2C_UNK data_ov003_022ad330;
extern M2C_UNK data_ov003_022ad354;

void func_ov003_02283224(void) {
    if (M2C_FIELD(&data_ov003_022ad324, u8 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_ov003_022ad324, u8 *, 0)     = 1U;
    M2C_FIELD(&data_ov003_022ad324, s16 *, 0x24) = 0;
    func_02025da8(&data_ov003_022ad354, 0, 6);
    M2C_FIELD(&data_ov003_022ad324, s32 *, 8) = 0;
    M2C_FIELD(&data_ov003_022ad324, s32 *, 4) = 0;
    func_02027ec8(&data_ov003_022ad330);
}
