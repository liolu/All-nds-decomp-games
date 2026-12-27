/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_0228073c(); /* extern */
M2C_UNK func_ov003_02280e90(); /* extern */
extern M2C_UNK data_ov003_022a9c8c;

void func_ov003_02280f48(void *arg0, M2C_UNK *arg1) {
    s32 temp_r0;
    s32 var_r2;

    func_ov003_0228073c(arg1, arg0 + 0x14, 8);
    temp_r0 = ((u32) M2C_FIELD(arg0, u32 *, 0x18) >> 3) & 0x3F;
    var_r2  = 0x38 - temp_r0;
    if (temp_r0 >= 0x38) {
        var_r2 = 0x78 - temp_r0;
    }
    func_ov003_02280e90(arg0, &data_ov003_022a9c8c, var_r2);
    func_ov003_02280e90(arg0, arg1, 8);
    func_ov003_0228073c(arg1, arg0, 0x14);
}
