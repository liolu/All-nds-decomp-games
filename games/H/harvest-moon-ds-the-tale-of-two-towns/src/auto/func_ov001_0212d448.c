/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_0212d540();                      /* extern */
M2C_UNK func_ov001_0212f8d0();    /* extern */
extern M2C_UNK data_0203e5cc;
extern M2C_UNK data_0203e61e;
extern M2C_UNK data_ov001_0219e038;

void func_ov001_0212d448(M2C_UNK arg0) {
    M2C_UNK *var_r0;

    if (M2C_FIELD(&data_ov001_0219e038, s32 *, 4) == 1) {
        var_r0 = &data_0203e5cc;
    } else {
        var_r0 = &data_0203e61e;
    }
    func_ov001_0212f8d0(var_r0, arg0);
    func_ov001_0212d540();
}
