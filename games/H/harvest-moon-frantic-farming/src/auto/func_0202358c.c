#include "m2c.h"

M2C_UNK func_02023530();                   /* extern */
extern M2C_UNK data_020fb46a;

void func_0202358c(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_02023530(&data_020fb46a);
}
