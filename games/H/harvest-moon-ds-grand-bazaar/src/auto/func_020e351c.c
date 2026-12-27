#include "m2c.h"

M2C_UNK func_020d32d4();                            /* extern */
M2C_UNK func_020d6c58();                   /* extern */
M2C_UNK func_020de1ac();                         /* extern */
M2C_UNK func_020e6010();                     /* extern */
M2C_UNK func_020e6078();                            /* extern */
M2C_UNK func_020eda58();            /* extern */
s32 func_020edc88();                                /* extern */
s32 func_020edd58();                                /* extern */
extern M2C_UNK data_0227e2fc;
extern M2C_UNK func_020e342c;

void func_020e351c(M2C_UNK arg0) {
    M2C_UNK saved_reg_r5;
    s32 var_r0;
    s32 var_r5;

    var_r5 = saved_reg_r5;
    if (M2C_FIELD(&data_0227e2fc, s32 *, 4) != 0) {
        var_r5 = func_020edc88();
        if (var_r5 == 0) {
            return;
        }
    }
    func_020d32d4();
    func_020e6078();
    if ((M2C_FIELD(&data_0227e2fc, s32 *, 4) != 0) && (var_r5 > 0)) {
        M2C_FIELD(&data_0227e2fc, s8 *, 0) = 1;
        func_020e6010(0x11);
    } else {
        if (M2C_FIELD(&data_0227e2fc, s32 *, 4) == 0) {
            var_r0 = -0xC417;
        } else {
            var_r0 = func_020edd58();
        }
        if (var_r0 >= -0xA) {
            var_r0 = -0xC417;
        }
        func_020de1ac(var_r0);
        func_020e6010(0x12);
    }
    func_020d6c58(&func_020e342c);
    func_020eda58(0, arg0);
}
