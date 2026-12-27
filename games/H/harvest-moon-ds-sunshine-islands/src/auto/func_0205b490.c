#include "m2c.h"

M2C_UNK func_020277d8(); /* extern */
M2C_UNK func_02029180();                         /* extern */
M2C_UNK func_0205b3b0();                         /* extern */
M2C_UNK func_0205bef0();                         /* extern */
extern M2C_UNK func_0205b43c;

s32 func_0205b490(s32 arg0) {
    func_020277d8(arg0 + 8, 0x10, 8, &func_0205b43c);
    func_0205bef0(arg0 + 4);
    func_0205b3b0(arg0);
    func_02029180(arg0);
    return arg0;
}
