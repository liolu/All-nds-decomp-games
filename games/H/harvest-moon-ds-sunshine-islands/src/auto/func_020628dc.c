#include "m2c.h"

M2C_UNK func_020277d8(); /* extern */
M2C_UNK func_02029180();                         /* extern */
M2C_UNK func_020631ac();                         /* extern */
extern M2C_UNK func_020616fc;

s32 func_020628dc(s32 arg0) {
    func_020277d8(arg0 + 8, 0xFE, 8, &func_020616fc);
    func_020631ac(arg0 + 4);
    func_02029180(arg0);
    return arg0;
}
