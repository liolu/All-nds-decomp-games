#include "m2c.h"

M2C_UNK func_020033e8();                   /* extern */
extern M2C_UNK data_020819c4;

void func_020034dc(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_020033e8(&data_020819c4);
}
