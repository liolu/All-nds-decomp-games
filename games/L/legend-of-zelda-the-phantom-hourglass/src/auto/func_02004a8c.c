#include "m2c.h"

M2C_UNK func_02004948();                   /* extern */
extern M2C_UNK data_02058e3c;

void func_02004a8c(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_02004948(&data_02058e3c);
}
