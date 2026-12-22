#include "m2c.h"

M2C_UNK func_02004ab4();                   /* extern */
extern M2C_UNK data_02058e3c;

void func_02004cb8(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_02004ab4(&data_02058e3c);
}
