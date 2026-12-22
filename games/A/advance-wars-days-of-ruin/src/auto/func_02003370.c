#include "m2c.h"

M2C_UNK func_0200333c();                   /* extern */
extern M2C_UNK data_0212dbd2;

void func_02003370(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_0200333c(&data_0212dbd2);
}
