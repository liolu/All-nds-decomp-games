/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov003_02263300(); /* extern */
s32 func_ov003_0227cb18();         /* extern */
extern M2C_UNK data_ov003_022a7b00;
extern M2C_UNK data_ov003_022a7b0c;
extern M2C_UNK data_ov003_022a7b1c;
extern M2C_UNK data_ov003_022a7b44;

s32 func_ov003_022637e0(s32 arg0, s32 arg1) {
    M2C_UNK *var_ip;
    M2C_UNK *var_r4;
    s32 temp_r0;
    s32 var_r2;

    temp_r0 = func_ov003_0227cb18(arg0, 3, 0);
    var_r2  = temp_r0 & ~4;
    if (arg1 == 0) {
        var_r2 = temp_r0 | 4;
    }
    if (func_ov003_0227cb18(arg0, 4, var_r2) == 0) {
        if (arg1 != 0) {
            var_r4 = &data_ov003_022a7b00;
        } else {
            var_r4 = &data_ov003_022a7b0c;
        }
        func_ov003_02263300(0xC, 0, 0x10, &data_ov003_022a7b1c, arg0, var_r4);
        return 1;
    }
    var_ip = &data_ov003_022a7b00;
    if (arg1 == 0) {
        var_ip = &data_ov003_022a7b0c;
    }
    func_ov003_02263300(0xC, 0, 0x10, &data_ov003_022a7b44, arg0, var_ip);
    return 0;
}
