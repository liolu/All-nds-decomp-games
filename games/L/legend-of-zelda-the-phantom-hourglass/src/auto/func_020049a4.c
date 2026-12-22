#include "m2c.h"

M2C_UNK func_02004948();                   /* extern */
extern M2C_UNK data_02058e32;

void func_020049a4(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_02004948(&data_02058e32);
}
