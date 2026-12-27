/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_02294e58(); /* extern */
M2C_UNK func_ov003_022a05a4();                      /* extern */
M2C_UNK func_ov003_022a2ab8();               /* extern */
extern M2C_UNK data_ov003_022b1510;

void func_ov003_0229bdc0(void) {
    func_ov003_022a2ab8(0);
    if (M2C_FIELD(&data_ov003_022b1510, s32 *, 0xC) != 0) {
        func_ov003_02294e58(4, M2C_FIELD(&data_ov003_022b1510, s32 *, 0xC), 0);
        M2C_FIELD(&data_ov003_022b1510, s32 *, 0xC) = 0;
    }
    func_ov003_022a05a4();
}
