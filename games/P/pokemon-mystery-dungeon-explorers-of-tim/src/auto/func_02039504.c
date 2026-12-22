#include "m2c.h"

M2C_UNK func_02039418();                     /* extern */
M2C_UNK func_02039548();                            /* extern */
M2C_UNK func_0207a2d8();    /* extern */
extern void *data_020a85c8;

void func_02039504(M2C_UNK arg0, M2C_UNK arg1) {
    func_02039418(arg1);
    func_0207a2d8(data_020a85c8 + 8, arg0, 8);
    M2C_FIELD(data_020a85c8, s16 *, 0x28) = 1;
    func_02039548();
}
