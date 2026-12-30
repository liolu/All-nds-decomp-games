#include "m2c.h"

M2C_UNK func_020061ec();                   /* extern */
s32 func_02007cfc();                                /* extern */
M2C_UNK func_0200ae40();                      /* extern */
s32 func_020cc0e4();                                /* extern */
M2C_UNK func_020cbf3c();                         /* extern */
extern M2C_UNK data_020dfe50;
extern M2C_UNK data_020fde48;

void func_0200ae78(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x12) == 0) {
        return;
    }
    if (func_02007cfc() != 0) {
        func_0200ae40(arg0);
        func_020061ec(&data_020fde48);
    }
    if (func_020cc0e4() == 0) {
        return;
    }
    func_020cbf3c((arg1 * 0x3C) + (s32) &data_020dfe50);
}
