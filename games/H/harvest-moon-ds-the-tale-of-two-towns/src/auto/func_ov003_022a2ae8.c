/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_022a3628();              /* extern */
extern M2C_UNK data_ov003_022b1510;

void func_ov003_022a2ae8(s32 arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(&data_ov003_022b1510, void **, 4), s32 *, 0x61C);
    if (temp_r0 != arg0) {
        func_ov003_022a3628(temp_r0, arg0);
    }
    M2C_FIELD(M2C_FIELD(&data_ov003_022b1510, void **, 4), s32 *, 0x61C) = arg0;
}
