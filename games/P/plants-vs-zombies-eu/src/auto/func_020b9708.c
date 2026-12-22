/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202886c(); /* extern */
extern M2C_UNK data_02109f20;
extern M2C_UNK data_02109f3c;
extern M2C_UNK data_02109f58;

void func_020b9708(M2C_UNK *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK *var_r0;

    var_r0 = arg0;
    switch (arg5) {                                 /* irregular */
        case 2:
            var_r0 = &data_02109f58;
            break;
        case 0:
            var_r0 = &data_02109f3c;
            break;
        case 1:
            var_r0 = &data_02109f20;
            break;
    }
    func_0202886c(var_r0, arg1, arg2, arg5);
}
