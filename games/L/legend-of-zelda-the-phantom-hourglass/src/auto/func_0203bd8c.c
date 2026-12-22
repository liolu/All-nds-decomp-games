#include "m2c.h"

s32 func_0203b0ec();                 /* extern */
M2C_UNK func_ov000_020d77e4();        /* extern */
extern M2C_UNK data_ov000_020eec9c;

void func_0203bd8c(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x576) = arg1;
    if (func_0203b0ec(arg0, 0) == 0) {
        return;
    }
    func_ov000_020d77e4(&data_ov000_020eec9c, M2C_FIELD((arg0 + (arg1 * 2)), u16 *, 0x564));
}
