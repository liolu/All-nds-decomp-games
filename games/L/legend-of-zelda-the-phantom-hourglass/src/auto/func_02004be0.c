#include "m2c.h"

M2C_UNK func_02004ab4();                   /* extern */
extern M2C_UNK data_02058e34;

void func_02004be0(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_02004ab4(&data_02058e34);
}
