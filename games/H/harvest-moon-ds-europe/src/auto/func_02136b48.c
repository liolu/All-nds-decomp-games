#include "m2c.h"

M2C_UNK func_02136aa4(M2C_UNK *);                   /* extern */
extern M2C_UNK data_022bf028;

void func_02136b48(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_02136aa4(&data_022bf028);
}
