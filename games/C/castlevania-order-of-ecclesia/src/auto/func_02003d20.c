#include "m2c.h"

M2C_UNK func_02003b44();                   /* extern */
extern M2C_UNK data_020f6b5a;

void func_02003d20(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_02003b44(&data_020f6b5a);
}
