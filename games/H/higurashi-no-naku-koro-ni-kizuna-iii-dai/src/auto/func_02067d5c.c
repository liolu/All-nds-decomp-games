#include "m2c.h"

M2C_UNK func_02006024();                            /* extern */
s32 func_020096d4();                       /* extern */
M2C_UNK func_02082068();                            /* extern */
extern M2C_UNK data_021053d0;
extern M2C_UNK data_02105ba4;
extern M2C_UNK data_02105bec;

s32 func_02067d5c(void) {
    s32 var_r0;
    s32 var_r0_2;

    if (M2C_FIELD(&data_021053d0, s32 *, 0x7E0) & 0x10) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if ((var_r0 == 1) && (func_020096d4(&data_02105ba4) == 0)) {
        func_02006024();
        return 0;
    }
    if (M2C_FIELD(&data_021053d0, s32 *, 0x828) & 0x10) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    if ((var_r0_2 == 1) && (func_020096d4(&data_02105bec) == 0)) {
        func_02006024();
        return 0;
    }
    func_02082068();
    return 1;
}
