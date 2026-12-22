/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02010ef0();                       /* extern */
M2C_UNK func_020c5284();                            /* extern */
M2C_UNK func_020c6b0c();                            /* extern */
extern M2C_UNK data_020fc540;
extern M2C_UNK data_021dc1c0;
extern M2C_UNK func_020c57f0;

void func_020c5784(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020c5284();
        func_020c6b0c();
        return;
    }
    if (func_02010ef0(&func_020c57f0) == 2) {
        var_r0 = 1;
    } else {
        func_020c5284();
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return;
    }
    if (M2C_FIELD(&data_021dc1c0, M2C_UNK(**)(M2C_UNK *), 0x24) != NULL) {
        M2C_FIELD(&data_021dc1c0, M2C_UNK(**)(M2C_UNK *), 0x24)(&data_020fc540);
    }
    func_020c6b0c();
}
