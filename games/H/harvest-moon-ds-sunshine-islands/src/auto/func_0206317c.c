#include "m2c.h"

M2C_UNK func_020277d8(); /* extern */
M2C_UNK func_02029180();                         /* extern */
extern M2C_UNK func_020616fc;

s32 func_0206317c(s32 arg0) {
    func_020277d8(arg0 + 4, 0xFE, 8, &func_020616fc);
    func_02029180(arg0);
    return arg0;
}
