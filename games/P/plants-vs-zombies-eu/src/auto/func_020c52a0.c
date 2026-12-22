/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02012238();       /* extern */
M2C_UNK func_020c520c();                     /* extern */
M2C_UNK func_020c5284();                            /* extern */
s32 func_020c538c();                                /* extern */
extern M2C_UNK data_021dc1c0;
extern M2C_UNK data_021dc220;
extern M2C_UNK data_021dc260;
extern M2C_UNK func_020c5354;

void func_020c52a0(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020c5284();
        func_020c520c(9);
        return;
    }
    if (M2C_FIELD(&data_021dc1c0, s32(**)(M2C_UNK *, M2C_UNK *), 0x4C) != NULL) {
        func_020c520c(3);
        if (func_02012238(&func_020c5354,
                          M2C_FIELD(&data_021dc1c0, s32(**)(M2C_UNK *, M2C_UNK *), 0x4C)(&data_021dc220, &data_021dc260),
                          &data_021dc220) == 2) {
            var_r0 = 1;
        } else {
            func_020c5284();
            func_020c520c(9);
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            return;
        }
        func_020c520c(9);
        return;
    }
    if (func_020c538c() != 0) {
        return;
    }
    func_020c520c(9);
}
