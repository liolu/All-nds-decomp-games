#include "m2c.h"

M2C_UNK func_020277d8(); /* extern */
M2C_UNK func_02029180();                         /* extern */
extern M2C_UNK func_02043c40;

s32 func_02043eb4(s32 arg0) {
    func_020277d8(arg0 + 4, 0x40, 0x4C, &func_02043c40);
    func_02029180(arg0);
    return arg0;
}
