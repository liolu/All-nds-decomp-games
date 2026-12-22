#include "m2c.h"

M2C_UNK func_020033e8();                   /* extern */
extern M2C_UNK data_020819ba;

void func_02003444(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_020033e8(&data_020819ba);
}
