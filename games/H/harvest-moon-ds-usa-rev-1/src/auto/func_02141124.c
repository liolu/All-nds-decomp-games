#include "m2c.h"

M2C_UNK func_021410cc(M2C_UNK *);                   /* extern */
extern M2C_UNK data_022c9c20;

void func_02141124(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_021410cc(&data_022c9c20);
}
