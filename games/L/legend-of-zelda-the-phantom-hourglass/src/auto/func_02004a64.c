#include "m2c.h"

M2C_UNK func_02004948();                   /* extern */
extern M2C_UNK data_02058e3a;

void func_02004a64(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_02004948(&data_02058e3a);
}
