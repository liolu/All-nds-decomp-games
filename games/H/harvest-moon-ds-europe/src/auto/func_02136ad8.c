#include "m2c.h"

M2C_UNK func_02136aa4(M2C_UNK *);                   /* extern */
extern M2C_UNK data_022bf01e;

void func_02136ad8(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_02136aa4(&data_022bf01e);
}
