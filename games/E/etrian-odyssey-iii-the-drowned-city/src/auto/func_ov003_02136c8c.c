/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202e430();                            /* extern */
extern M2C_UNK data_ov003_02166aa0;

void func_ov003_02136c8c(void) {
    if (M2C_FIELD(&data_ov003_02166aa0, s32 *, 4) == 0) {
        return;
    }
    func_0202e430();
    M2C_FIELD(&data_ov003_02166aa0, s32 *, 4) = 0;
    M2C_FIELD(&data_ov003_02166aa0, s32 *, 0) = 0;
}
