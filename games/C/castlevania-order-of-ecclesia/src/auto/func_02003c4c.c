#include "m2c.h"

M2C_UNK func_02003b44();                   /* extern */
extern M2C_UNK data_020f6b52;

void func_02003c4c(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_02003b44(&data_020f6b52);
}
