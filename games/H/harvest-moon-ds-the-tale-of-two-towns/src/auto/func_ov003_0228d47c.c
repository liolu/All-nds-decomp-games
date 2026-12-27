/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_02294e58(); /* extern */
extern M2C_UNK data_ov003_022af560;

void func_ov003_0228d47c(void) {
    if (M2C_FIELD(&data_ov003_022af560, s32 *, 4) != 0) {
        func_ov003_02294e58(1, M2C_FIELD(&data_ov003_022af560, s32 *, 4), 0);
        M2C_FIELD(&data_ov003_022af560, s32 *, 4) = 0;
    }
    if (M2C_FIELD(&data_ov003_022af560, s32 *, 0) == 0) {
        return;
    }
    func_ov003_02294e58(1, M2C_FIELD(&data_ov003_022af560, s32 *, 0), 0);
    M2C_FIELD(&data_ov003_022af560, s32 *, 0) = 0;
}
