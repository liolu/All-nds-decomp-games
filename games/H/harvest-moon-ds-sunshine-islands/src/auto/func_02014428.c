#include "m2c.h"

M2C_UNK func_0201424c();                   /* extern */
extern M2C_UNK data_020cff7a;

void func_02014428(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_0201424c(&data_020cff7a);
}
