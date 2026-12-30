#include "m2c.h"

s32 func_0200952c();              /* extern */
M2C_UNK func_0204dd90();     /* extern */
M2C_UNK func_0204e088();                   /* extern */
M2C_UNK func_02051ca0(); /* extern */
s32 func_0209bfb0();                             /* extern */
extern M2C_UNK data_020fdc80;
extern M2C_UNK data_020ffcc0;

s32 func_02066948(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_0209bfb0(arg0 + 4);
    if ((temp_r0 >= 0) && (temp_r0 != M2C_FIELD(arg0, s32 *, 0x2C))) {
        func_0204dd90(&data_020ffcc0, 1, (temp_r0 * 0x30) + M2C_FIELD(arg0, s32 *, 0x3C) + 0x20);
        M2C_FIELD(arg0, s32 *, 0x2C) = temp_r0;
        M2C_FIELD(arg0, s8 *, 0x38)  = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x2C) != -1) {
        if (func_0200952c(&data_020fdc80, 9) != 0) {
            func_02051ca0(&data_020ffcc0, 1, 2);
        } else if (func_0200952c(&data_020fdc80, 8) != 0) {
            func_02051ca0(&data_020ffcc0, 1, 1);
        }
    }
    func_0204e088(&data_020ffcc0);
    return 0;
}
