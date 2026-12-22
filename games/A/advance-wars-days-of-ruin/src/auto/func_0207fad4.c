#include "m2c.h"

M2C_UNK func_020051f8();                     /* extern */
extern void *data_027e00bc;

void func_0207fad4(void) {
    M2C_FIELD(data_027e00bc, u16 *, 4) = (u16) (M2C_FIELD(data_027e00bc, u16 *, 4) & ~2);
    func_020051f8(2);
}
