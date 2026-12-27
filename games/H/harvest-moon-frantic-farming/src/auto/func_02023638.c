#include "m2c.h"

M2C_UNK func_02023530();                   /* extern */
extern M2C_UNK data_020fb472;

void func_02023638(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_02023530(&data_020fb472);
}
