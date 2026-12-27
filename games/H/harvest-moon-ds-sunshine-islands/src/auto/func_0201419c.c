#include "m2c.h"

M2C_UNK func_02014144();                   /* extern */
extern M2C_UNK data_020cff74;

void func_0201419c(void) {
    *(s32 *) 0x04000000 &= ~0x80000000;
    func_02014144(&data_020cff74);
}
