/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02027818();                            /* extern */
M2C_UNK func_02027994();                            /* extern */
extern M2C_UNK data_ov003_022ad370;

void func_ov003_02284dc8(void) {
    if (M2C_FIELD(&data_ov003_022ad370, s32 *, 0x24) == 0) {
        func_02027818();
        return;
    }
    func_02027994();
}
