#include "m2c.h"

s32 func_020095e8();              /* extern */
M2C_UNK func_0204e0fc();     /* extern */
M2C_UNK func_0204e3f4();                   /* extern */
M2C_UNK func_02052004(); /* extern */
s32 func_0209c04c();                             /* extern */
extern M2C_UNK data_02100d20;
extern M2C_UNK data_02102d5c;

s32 func_02066c70(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_0209c04c(arg0 + 4);
    if ((temp_r0 >= 0) && (temp_r0 != M2C_FIELD(arg0, s32 *, 0x2C))) {
        func_0204e0fc(&data_02102d5c, 1, (temp_r0 * 0x30) + M2C_FIELD(arg0, s32 *, 0x3C) + 0x20);
        M2C_FIELD(arg0, s32 *, 0x2C) = temp_r0;
        M2C_FIELD(arg0, s8 *, 0x38)  = 1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x2C) != -1) {
        if (func_020095e8(&data_02100d20, 9) != 0) {
            func_02052004(&data_02102d5c, 1, 2);
        } else if (func_020095e8(&data_02100d20, 8) != 0) {
            func_02052004(&data_02102d5c, 1, 1);
        }
    }
    func_0204e3f4(&data_02102d5c);
    return 0;
}
