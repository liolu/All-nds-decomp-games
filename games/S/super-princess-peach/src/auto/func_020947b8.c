#include "m2c.h"

M2C_UNK func_020948dc(M2C_UNK *);                   /* extern */
extern M2C_UNK data_0215e146;

void func_020947b8(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_020948dc(&data_0215e146);
}
