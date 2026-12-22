#include "m2c.h"

M2C_UNK func_0200333c();                   /* extern */
extern M2C_UNK data_0212dbdc;

void func_02003430(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_0200333c(&data_0212dbdc);
}
