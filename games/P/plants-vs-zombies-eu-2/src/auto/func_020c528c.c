/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02012238();       /* extern */
M2C_UNK func_020c51f8();                     /* extern */
M2C_UNK func_020c5270();                            /* extern */
s32 func_020c5378();                                /* extern */
extern M2C_UNK data_021dc1a0;
extern M2C_UNK data_021dc200;
extern M2C_UNK data_021dc240;
extern M2C_UNK func_020c5340;

void func_020c528c(void *arg0) {
    s32 var_r0;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020c5270();
        func_020c51f8(9);
        return;
    }
    if (M2C_FIELD(&data_021dc1a0, s32(**)(M2C_UNK *, M2C_UNK *), 0x4C) != NULL) {
        func_020c51f8(3);
        if (func_02012238(&func_020c5340,
                          M2C_FIELD(&data_021dc1a0, s32(**)(M2C_UNK *, M2C_UNK *), 0x4C)(&data_021dc200, &data_021dc240),
                          &data_021dc200) == 2) {
            var_r0 = 1;
        } else {
            func_020c5270();
            func_020c51f8(9);
            var_r0 = 0;
        }
        if (var_r0 != 0) {
            return;
        }
        func_020c51f8(9);
        return;
    }
    if (func_020c5378() != 0) {
        return;
    }
    func_020c51f8(9);
}
