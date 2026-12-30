#include "m2c.h"

s32 func_0200953c();              /* extern */
M2C_UNK func_0204d914();     /* extern */
M2C_UNK func_0204dc0c();                   /* extern */
M2C_UNK func_020517d8(); /* extern */
s32 func_0209a510();                             /* extern */
extern M2C_UNK data_020fdd40;
extern M2C_UNK data_020ffd7c;

s32 func_02066234(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_0209a510(arg0 + 4);
    if ((temp_r0 >= 0) && (temp_r0 != M2C_FIELD(arg0, s32 *, 0x2C))) {
        func_0204d914(&data_020ffd7c, 1, (temp_r0 * 0x30) + M2C_FIELD(arg0, s32 *, 0x3C) + 0x20);
        M2C_FIELD(arg0, s32 *, 0x2C) = temp_r0;
        M2C_FIELD(arg0, s8 *, 0x38)  = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x2C) != -1) {
        if (func_0200953c(&data_020fdd40, 9) != 0) {
            func_020517d8(&data_020ffd7c, 1, 2);
        } else if (func_0200953c(&data_020fdd40, 8) != 0) {
            func_020517d8(&data_020ffd7c, 1, 1);
        }
    }
    func_0204dc0c(&data_020ffd7c);
    return 0;
}
