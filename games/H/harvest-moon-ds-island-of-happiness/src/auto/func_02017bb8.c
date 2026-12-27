#include "m2c.h"

M2C_UNK func_02017ad8();                   /* extern */
extern M2C_UNK data_020e943c;

void func_02017bb8(void) {
    *(s32 *) 0x04001000 &= ~0x80000000;
    func_02017ad8(&data_020e943c);
}
