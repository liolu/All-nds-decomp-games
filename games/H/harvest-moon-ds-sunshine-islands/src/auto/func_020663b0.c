#include "m2c.h"

M2C_UNK func_020277d8(); /* extern */
M2C_UNK func_02029180();                         /* extern */
extern M2C_UNK func_0205b43c;

s32 func_020663b0(s32 arg0) {
    func_020277d8(arg0 + 4, 0x18, 8, &func_0205b43c);
    func_02029180(arg0);
    return arg0;
}
