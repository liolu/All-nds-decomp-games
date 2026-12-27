#include "m2c.h"

M2C_UNK func_021410cc(M2C_UNK *);                   /* extern */
extern M2C_UNK data_022c9c26;

void func_02141148(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_021410cc(&data_022c9c26);
}
