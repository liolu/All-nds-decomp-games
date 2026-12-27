#include "m2c.h"

M2C_UNK func_02014144();                   /* extern */
extern M2C_UNK data_020cff7c;

void func_02014224(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_02014144(&data_020cff7c);
}
